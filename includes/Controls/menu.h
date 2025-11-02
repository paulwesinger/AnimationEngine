#ifndef CMENU_H
#define CMENU_H

#include "../../includes/Controls/textrender.h"
#include "../../includes/Controls/controllcontainer.h"
#include "../../includes/Controls/button.h"
#include "../../includes/Controls/checkbox.h"
#include "../../includes/Rendering/base2d.h"
#include <glm/vec4.hpp>
#include <glm/vec3.hpp>
#include "../../includes/Rendering/defines.h"
#include <vector>

const int MENU_WIDTH  = 150;
const int MENU_HEIGHT = 700;

typedef struct {
    sRect Pos;
    TextRender * text;
} sMenuStruct ;


class CMenu;

class MenuItemEvent
{
public:
    MenuItemEvent(int id);
    ~MenuItemEvent();
    int ItemID();
protected:

private:
    int itemid;
};

class MenuItem : public Base2D
{
public:
    MenuItem(int resx, int resy, Shader * s,CMenu* parent);
    MenuItem(int resx, int resy, sPoint pos, sSize size, std::string bgtexture, std::string texttexture,  Shader * s,CMenu * parent);
    MenuItem(int resx, int resy, int px,int py, std::string bgtexture,std::string text,  Shader * s,CMenu * parent);

    void Render() override;
    void setPos(int x, int y) override;
    void setSize(int w, int h) override;
    virtual void OnClick() override;
    virtual void OnClick(bool b);
    virtual void setColor(glm::vec4 color) override;
    virtual int ID() override;

    void AddSubMenu(CMenu * menu);
    void ClickFunc(FP handler);
    void ClickFunc(FPB handler);
    void setID(int id);


    void AddHandler(FP Handler);
    void AddHandler(FPB Handler);  

protected:
    Base2D * _TextImage;
    FP clickFunc = nullptr;
    FPB clickFuncBool =  nullptr;   

    TextRender * textrenderer = nullptr;
    CMenu * _SubMenu = nullptr;
    CMenu * _ParentMenu = nullptr;

private:   

    std::string _Text;      
    int _ID;
};


class CMenu :Base2D
{
public:
    CMenu(int resX, int resY,Shader * sh);
    CMenu(int resX, int resY, int w, int h,Shader * sh);
    CMenu(int resX, int resY, int w, int h, glm::vec4 bg, glm::vec4 fg,Shader * sh);
    CMenu(int resX, int resY, int px, int py, int w, int h, glm::vec4 bg, glm::vec4 fg, Shader *sh);

    void Render() override;
    int PosX() override;
    int PosY() override;
    int Width() override;
    int Height() override;

    void setMenuHeader(std::string name);
    void setActive(bool active);
    void setID(int id);
    void addMenuHeader(std::string path, int w, int h);

    void AddMenuItem(MenuItem * pitem,int width = 50);
    MenuItem * menuItemByIndex(int listindex);
    MenuItem * menuItemByID(int id);

    CMenu* Parent();
    void SetParent(CMenu* parent);

    //----------------------------------------
    // container functions
    //----------------------------------------
    void addConatiner( CControllContainer* con);
    void addControll2D( Base2D * ctl);
    void addTextItem(std::string text);
    void AlignLeft();
    void AlignRight();
    void DrawBackground(bool visible);

    std::vector<MenuItem *> menuItems;
    std::vector<CControllContainer *> containerList;
    std::vector<Base2D*> itemList;
    std::vector <Base2D *> controlls2D;  

    bool Active();
    int CurrentY();
    int ID();
    void SetVisible();
    void SetInVisible();
    bool IsVisible();



protected:

    bool alignright;
    bool alignleft;
    bool drawBackground = false;
    bool Visible    = false;

     CMenu* _Parent;

private:

    Base2D *_Header;
    Base2D * _HeaderText;
    std::string _PathToHeaderText;

    void init();
    int _CurrentY; //hilfsvariable für nächste freie y-positon im Menu - relativ zu bildschirm
    bool _Active;


    int _ID;

};

#endif // CMENU_H
