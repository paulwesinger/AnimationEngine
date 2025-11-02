#include "../../includes/Controls/menu.h"
#include "../../includes/Tools/logs.h"
#include "../../includes/Tools/utils.h"
#include "../../includes/Tools/defaults.h"

MenuItemEvent::MenuItemEvent(int id)
{
    itemid = id;
}

MenuItemEvent::~MenuItemEvent()
{

}

int MenuItemEvent::ItemID()
{
    return itemid;
}




MenuItem::MenuItem(int resx,int resy, Shader * sh,CMenu * parent)
    :Base2D(resx,resy,sh)
{
    _TextImage = new Base2D(resx,resy,sh);
    _SubMenu  = nullptr;
    _ID = 0 ;
    _SubMenu = nullptr;
    _ParentMenu = parent;
}

MenuItem::MenuItem(int resx, int resy, sPoint pos, sSize size, std::string bgtexture, std::string texttexture,
                   Shader * s, CMenu * parent)
    :Base2D(resx,resy,bgtexture,s)
{
    Base2D::setPos(pos.x,pos.y);
    Base2D::setSize(size.w, size.h);

    _TextImage = new Base2D(resx,resy,texttexture,s);
    _TextImage->setPos(pos.x, pos.y);
    _TextImage->setSize(size.w, size.h);

    _SubMenu = nullptr;
    _ParentMenu = parent;
}

  MenuItem::MenuItem(int resx, int resy, int px,int py, std::string bgtexture,std::string text,
                     Shader * s, CMenu * parent)
      :Base2D(resx,resy,bgtexture,s)
  {

      Base2D::setPos(px,py);      
      textrenderer = new TextRender(resx,resy,_Pos,s);
      textrenderer->AddString(text);
      textrenderer->SetGlyphShader(s->getGlyphShader());
      Base2D::setSize(textrenderer->GetWidth(),textrenderer->GetTextAreaHeight());
      textrenderer->SetPos(sPoint(px,py));
      _Text = text;     
      _SubMenu = nullptr;
      _ParentMenu = parent;
  } 

  void MenuItem::setColor(glm::vec4 color)
  {
        Base2D::setColor(color);
        if (textrenderer != nullptr)
            textrenderer->SetTextColor(color);
  }

void MenuItem::AddSubMenu(CMenu*menu )
{
    if (menu != nullptr)
    {
        _SubMenu = menu;
    }
}

void MenuItem::setPos (int x, int y)
{
    Base2D::setPos(x,y);
    if (_TextImage)
        _TextImage->setPos(x,y);

    if (textrenderer != nullptr)
    {
        //int tmp = (Height() -textrenderer->GetHeight())/2;
        textrenderer->SetPos(sPoint(x,y+10));
    }

}

void MenuItem::setSize(int w, int h)
{

    if (textrenderer != nullptr)
    {
        textrenderer->SetScale(TEXT::SCALE_SMALL);
        int height = textrenderer-> GetTextAreaHeight();

        Base2D::setSize(w, height);

        if (_TextImage)
            _TextImage->setSize(w,h);
        return;
    }


    Base2D::setSize(w,h);
    if (_TextImage)
        _TextImage->setSize(w,h);

}
void MenuItem::AddHandler(FP Handler) {
    clickFunc = Handler;
}

void MenuItem::AddHandler(FPB Handler)
{
    clickFuncBool = Handler;
}


void MenuItem::Render() 
{

   // glPolygonMode(GL_FRONT_AND_BACK,GL_LINE);  


    //Base2D::Render();
    //if (_TextImage)
        //_TextImage->Render();
    if(textrenderer != nullptr)
        textrenderer->Render();
}

void MenuItem::setID(int id) {
    _ID = id;
}

int MenuItem::ID() { return _ID; }

void MenuItem::OnClick(bool b)
{
    if (_SubMenu != nullptr)
    {
        _SubMenu->SetVisible();
        return;
    }

    if (_ParentMenu != nullptr)
        _ParentMenu->SetInVisible();

    if (clickFuncBool != nullptr)        
        clickFuncBool(b);
}

void MenuItem::OnClick()
{
    if (_SubMenu != nullptr)
    {
        _SubMenu->SetVisible();
        return;
    }


    if (_ParentMenu != nullptr)
        _ParentMenu->SetInVisible();

    if (clickFunc != nullptr)
    {
        clickFunc();

    }
    else
    if (clickFuncBool != nullptr)
    {       
        bool b = false;
        clickFuncBool(b);
    }     
}

void MenuItem::ClickFunc(FP handler) {
    //if (HoverFunc != nullptr)
        clickFunc = handler;
}

void MenuItem::ClickFunc(FPB handler) {
    //if (HoverFunc != nullptr)
        clickFuncBool = handler;
}



CMenu::CMenu(int resX, int resY, Shader * sh)
    :Base2D(resX,resY,sh)
{
    init();
}

CMenu::CMenu(int resX, int resY, int w, int h, Shader * sh )
    :Base2D(resX,resY,sh)
{
    setWidth(w);
    setHeight(h);

    init();
}

CMenu::CMenu(int resX, int resY, int w, int h, glm::vec4 bg, glm::vec4 fg, Shader * sh)
    :Base2D(resX,resY,sh)
{
    setWidth(w);
    setHeight(h);
    setBackgroundColor(bg);
    setColor(fg);

    init();
}

CMenu::CMenu(int resX, int resY, int px, int py, int w, int h, glm::vec4 bg, glm::vec4 fg, Shader * sh)
    :Base2D(resX,resY,sh)
{
    shader = sh;

    setPos(px,py);
    setSize(w,h);

    setBackgroundColor(bg);
    setColor(fg);

    _CurrentY = py;
    init();
}

void CMenu::init() 
{ 
    _Active = true;

    _Header= nullptr;
    _HeaderText = nullptr;
    _PathToHeaderText = "";

    Visible = true;
}

void CMenu::addMenuHeader(std::string path, int w, int h)
{
    if (_Header == nullptr)
        _Header = new Base2D(_ResX,_ResY,path,shader);

    _Header->setPos(PosX()+1,PosY());
    _Header->setWidth(Width() -2 );
    _Header->setHeight(h);
    _Header->setColor(glm::vec4(0,0,0.8,0.5));

    _CurrentY += h;
    int height = Height();
    height += h;
    setHeight(height);
}

void CMenu::AddMenuItem(MenuItem * pitem , int width)
{
    if (pitem == nullptr) return;

    pitem->setPos(_Pos.x+1,_CurrentY);
    int y = pitem->Height();

    pitem->setSize(width,y);
    controlls2D.push_back(pitem);
    menuItems.push_back(pitem);
    _CurrentY += pitem->Height()+2;

    Base2D::setHeight(controlls2D.size() * pitem->Height() + 2);
}

bool CMenu::IsVisible()
{
    return Visible;
}

void CMenu::SetInVisible()
{
    Visible = false;
}

void CMenu::SetVisible()
{
    Visible = true;
}

void CMenu::setActive(bool active)
{
    _Active = active;
}

void CMenu::DrawBackground(bool visible) {
    drawBackground = visible;
}

bool CMenu::Active()
{
    return _Active;
}

int CMenu::CurrentY()
{
    return _CurrentY;
}

int CMenu::PosX() { return  Base::PosX(); }
int CMenu::PosY() { return Base::PosY(); }
int CMenu:: Width() { return Base::Size().w; }
int CMenu::Height() { return Base::Size().h; }
int CMenu::ID() { return _ID; }


void CMenu::Render()
{
    if (drawBackground)
        Base2D::Render();

    if (_Header != nullptr)
    {
        _Header->Render();
    }

    for (uint j=0; j < controlls2D.size(); j++)
    {
        controlls2D.at(j)->Render();
    }

}

void CMenu::setMenuHeader(std::string name) {
    sMenuStruct ms;
    ms.text = new TextRender(_ResX,_ResY, shader);
    ms.text->AddString(name);

    _CurrentY += ms.text->GetTextAreaHeight();
}

void CMenu::addControll2D(Base2D * ctl) {

    //if ( con == nullptr  || ctl == nullptr )
    if ( ctl == nullptr )
        return;

    int  height = Height();
    ctl->setWidth(Width()-4);
    ctl->setHeight(ctl->Height());
    ctl->setPos(PosX()+2, _CurrentY);

    height += ctl->Height();
    setHeight(height);
    controlls2D.push_back(ctl);

    _CurrentY  += ctl->Height()+2;  
}

void CMenu::addConatiner(CControllContainer *con) {

    if ( con == nullptr )
        return;

  //  con->setPos(posContainer);
    containerList.push_back(con);


    _CurrentY = con->Dimensions().h + 1;
    //posContainer.y += _CurrentY;

    setHeight((_CurrentY - PosY())  + 3);
    loginfo("Add Controllcontainer to Menu .... Done"  ,"CMenu::addContainer");

}

void CMenu::addTextItem(std::string text) {


    // Hier eigentlich header text..! container anpassen !!
}

void CMenu::setID(int id) {
    _ID = id;
}

void CMenu::AlignLeft() {

    alignleft = true;
    alignright = false;
}

void CMenu::AlignRight() {

    alignright = true;
    alignleft = false;
}
