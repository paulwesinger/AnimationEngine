QT = core

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
        main.cpp \
    src/Control/button.cpp \
    src/Control/checkbox.cpp \
    src/Control/controllcontainer.cpp \
    src/Control/label.cpp \
    src/Control/menu.cpp \
    src/Control/textedit.cpp \
    src/Control/textrender.cpp \
    src/Control/toolbar.cpp \
    src/Loader/colorscheme.cpp \
    src/Loader/load3ds.cpp \
    src/Loader/loadimage.cpp \
    src/Loader/objloader.cpp \
    src/Rendering/animate.cpp \
    src/Rendering/base.cpp \
    src/Rendering/base2d.cpp \
    src/Rendering/baseobject.cpp \
    src/Rendering/camera.cpp \
    src/Rendering/cockpit.cpp \
    src/Rendering/colorcube.cpp \
    src/Rendering/cube.cpp \
    src/Rendering/initgl.cpp \
    src/Rendering/landscape.cpp \
    src/Rendering/light.cpp \
    src/Rendering/meshobject.cpp \
    src/Rendering/object.cpp \
    src/Rendering/plane3D.cpp \
    src/Rendering/projection.cpp \
    src/Rendering/shader.cpp \
    src/Rendering/skybox.cpp \
    src/Rendering/sphere.cpp \
    src/Rendering/window.cpp \
    src/Tools/defaults.cpp \
    src/Tools/error.cpp \
    src/Tools/fileutil.cpp \
    src/Tools/logs.cpp \
    src/Tools/utils.cpp \
    src/Tools/vecmath.cpp


# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
INCLUDEPATH += /usr/include/
LIBS += -L/usr/lib64/ -lfreetype -lGL -lGLEW -lSDL2 -lSDL2_image
HEADERS += \     \
    includes/Controls/button.h \
    includes/Controls/checkbox.h \
    includes/Controls/controlincludes.h \
    includes/Controls/controllcontainer.h \
    includes/Controls/label.h \
    includes/Controls/menu.h \
    includes/Controls/menuids.h \
    includes/Controls/textedit.h \
    includes/Controls/textrender.h \
    includes/Controls/toolbar.h \
    includes/CoreInclude.h \
    includes/Loader/colorscheme.h \
    includes/Loader/load3ds.h \
    includes/Loader/loadimage.h \
    includes/Loader/objloader.h \
    includes/Rendering/animate.h \
    includes/Rendering/base.h \
    includes/Rendering/base2d.h \
    includes/Rendering/baseobject.h \
    includes/Rendering/camera.h \
    includes/Rendering/cockpit.h \
    includes/Rendering/colorcube.h \
    includes/Rendering/cube.h \
    includes/Rendering/defines.h \
    includes/Rendering/initgl.h \
    includes/Rendering/landscape.h \
    includes/Rendering/light.h \
    includes/Rendering/meshobject.h \
    includes/Rendering/object.h \
    includes/Rendering/plane3D.h \
    includes/Rendering/projection.h \
    includes/Rendering/shader.h \
    includes/Rendering/skybox.h \
    includes/Rendering/sphere.h \
    includes/Rendering/window.h \
    includes/Tools/defaults.h \
    includes/Tools/error.h \
    includes/Tools/fileutil.h \
    includes/Tools/functions.h \
    includes/Tools/logs.h \
    includes/Tools/utils.h \
    includes/Tools/vecmath.h


DISTFILES += \
    fonts/DroidSans.ttf \
    icons/256x256/vlc.png \
    icons/QtProject-qtcreator.png \
    icons/chromium-browser.png \
    icons/ekiga.png \
    icons/gnome-color-manager.png \
    icons/google-chrome.png \
    icons/hb-icon.png \
    icons/ibus-hangul.png \
    icons/ibus-setup-hangul.png \
    icons/linguist.png \
    icons/preferences-color.png \
    icons/smplayer.png \
    images/Andromeda200x150.png \
    images/Bottom.png \
    images/ButtonBackgrounds/ButtonBG.png \
    images/ButtonBackgrounds/ButtonPressed.png \
    images/ButtonBackgrounds/ButtonReleased.png \
    images/ButtonBackgrounds/button_green.png \
    images/ButtonBackgrounds/button_white.png \
    images/ButtonBackgrounds/darkgray.png \
    images/ButtonBackgrounds/redButton.png \
    images/ButtonTexts/Add.png \
    images/ButtonTexts/Color.png \
    images/ButtonTexts/Drawmode.png \
    images/ButtonTexts/Lines.png \
    images/ButtonTexts/NewCube.png \
    images/ButtonTexts/Points.png \
    images/ButtonTexts/ShowSkyBox.png \
    images/ButtonTexts/Texture.png \
    images/ButtonTexts/ToogleSkybox.png \
    images/Cockpit.png \
    images/ControllBg.png \
    images/Headline.png \
    images/MenuBackgrounds/MenuItemBackground.png \
    images/MenuBackgrounds/MenuItemBackgroundSub.png \
    images/MenuBackgrounds/darkgray.png \
    images/MenuTexts/Bearbeiten.png \
    images/MenuTexts/Datei.png \
    images/MenuTexts/Exit.png \
    images/MenuTexts/MainMenu.png \
    images/Tajmahal.png \
    images/Textfeld.png \
    images/bluefish.png \
    images/cupsprinter.png \
    images/error.png \
    images/errorAlpha.png \
    images/fedora-logo.png \
    images/free-vector-web-buttons-30.jpg \
    images/glob.png \
    images/icons8-arrow-24.png \
    images/set-of-colorful-web-buttons-vector-1539551.jpg \
    images/skyboxes/box1/box1_left.png \
    images/skyboxes/box1/box1_middle.png \
    images/skyboxes/box1/box1_top.png \
    images/system-logo-white.png \
    images/wall.png \
    images/wallAlpha.png \
    images/world.png \
    includes/Controls/BtnInstances/Button0.txt \
    includes/Controls/BtnInstances/Button2.txt \
    includes/ShaderSources/FogShaderExample.txt \
    includes/ShaderSources/FragmentTextureLightShader.frg \
    includes/ShaderSources/TextFeldColorShader.frg \
    includes/ShaderSources/TextFeldColorShader.vex \
    includes/ShaderSources/TextShader.frg \
    includes/ShaderSources/TextShader.vex \
    includes/ShaderSources/VertexTextureLightShader.vex \
    includes/ShaderSources/cad2Dshader.frg \
    includes/ShaderSources/cad2Dshader.vex \
    includes/ShaderSources/colorshader.frg \
    includes/ShaderSources/cubefragmentshaderMulti.frg \
    includes/ShaderSources/cubefragmentshaderMultinormals.frg \
    includes/ShaderSources/cubevertexnormalshader.vex \
    includes/ShaderSources/cubevertexshader.vex \
    includes/ShaderSources/fogfragmentshader.frg \
    includes/ShaderSources/fogvertexshader.vex \
    includes/ShaderSources/fragmentnormalcolorshader.frg \
    includes/ShaderSources/glasshader.frg \
    includes/ShaderSources/glasshader.vex \
    includes/ShaderSources/vertexnormalcolorshader.vex
