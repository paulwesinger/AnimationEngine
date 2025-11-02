#include "../../includes/Controls/label.h"
#include  "../../includes/Tools/defaults.h"

Label::Label(int resx, int resy, std::string textpath, Shader * sh)
    : Base2D(resx,resy,sh)
{
    setColor(glm::vec4(0,0.0,0.7,0.5));
    _PathToText = textpath;
    _PathBackground = "";
    _TextImage = nullptr;
    init();

}

Label::Label(int resx, int resy, std::string backgroundpath, std::string textpath, Shader * sh)
    : Base2D(resx,resy,backgroundpath,sh)
{
    setColor(glm::vec4(0,0.0,0.7,0.5));
    _PathToText = textpath;
    _PathBackground = backgroundpath;

    _TextImage = new Base2D(resx,resy,textpath,sh);
    init();
}

Label::Label(int resx, int resy, std::string backroundpath, std::string text,sPoint p, sSize size,
             glm::vec4 foreground, Shader * sh)
    :Base2D(resx,resy,backroundpath,sh)
{
    setColor(glm::vec4(0,0.0,0.7,0.5));
    _TheText = text;
    _ForeGround = foreground;    
    _Pos = p;
    _Pos.y += 25;
    Size = size;
    glyphShader = sh;

    _PathToText = backroundpath;
    textRender = new TextRender(resx, resx, _Pos,backroundpath,glyphShader);
    Size.h = textRender->GetTextAreaHeight();
    textRender->SetScale(TEXT::SCALE_SMALL);
    textRender->AddString(text);
    textRender->SetAlignRight(false);
    textRender->SetPos(_Pos);
    textRender->SetTextColor(foreground);
    init();

}


void Label::init() {

    if (_TextImage == nullptr)
        _TextImage = new Base2D(_ResX,_ResY,_PathToText,shader);
}

void Label::setPos(int x, int y)
{
    Base::setPos(x,y);
    if (_TextImage)
        _TextImage->setPos(x,y);
}

void Label::setSize(int w, int h)
{
    Base::setSize(w,h);
    if (_TextImage)
        _TextImage->setSize(w,h);
}

void Label::Render ()
{
    Base2D::Render();
    if (_TextImage != nullptr)
        _TextImage->Render();
    if (textRender != nullptr)
        textRender->Render();
}
