#ifndef AITANA_GUI_H
#define AITANA_GUI_H

#include <raylib.h>
#include <string>

namespace Aitana {

    class AitanaGUI {
    public:
        AitanaGUI();
        ~AitanaGUI();
        bool initialize();
        void run();

    private:
        int screenWidth;
        int screenHeight;
        Texture2D logo;
        Camera3D camera;

        void drawDashboard();
    };

}

#endif
