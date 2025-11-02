#ifndef LABEL_H
#define LABEL_H

#include "../../includes/Rendering/base2d.h"
#include "../../includes/Controls/textrender.h"
#include "../../includes/Rendering/defines.h"

class Label : public Base2D
{
public:
    Label(int resx, int resy, std::string textpath, Shader * sh);
    Label(int resx, int resy, std::string backroundpath, std::string textpath, Shader * sh);
    Label(int resx, int resy, std::string backroundpath, std::string text,sPoint p,sSize size,glm::vec4 foreground, Shader * sh);

    void Render() override;
    void setPos(int x, int y) override;
    void setSize(int w, int h) override;


private:
    void init();
    Shader * glyphShader;
    Base2D * _TextImage;
    std::string _PathToText;
    std::string _PathBackground;
    std::string _TheText;
    glm::vec4 _ForeGround; 
    TextRender * textRender = nullptr;
    sPoint Pos;
    sSize Size;
};

#endif // LABEL_H
