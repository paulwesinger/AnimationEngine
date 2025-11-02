#ifndef WINDOW_H
#define WINDOW_H


#include <glm/vec3.hpp>
#include <glm/vec4.hpp>
#include <glm/mat4x4.hpp>
#include <vector>
#include <string>

#include "../../includes/Rendering/shader.h"
#include "../../includes/Rendering/camera.h"

#include "../../includes/Rendering/defines.h"
#include "../../includes/Rendering/base2d.h"


class Window : public Base2D {
public:
    Window(int resX, int resy,Shader * sh);
    Window(int resX, int resy,std::string path, Shader * sh);

    virtual void Render();
    virtual void OnClick();
};

#endif
