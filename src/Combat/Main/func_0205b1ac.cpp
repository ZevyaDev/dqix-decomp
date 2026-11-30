#include <globaldefs.h>

struct CanvasRect_0205b1ac {
    int characterOffset_0_;
    short x_4_;
    short y_6_;
    short width_8_;
    short height_a_;
};

// USA: func_0205b1ac
extern "C" ARM struct CanvasRect_0205b1ac* func_0205b1ac(struct CanvasRect_0205b1ac* arg0, unsigned int arg1, int arg2, int arg3) {
    struct CanvasRect_0205b1ac* var0 = arg0;
    unsigned char var1;
    for (var1 = 0; var1 < arg1; var1++) {
        if (var0->x_4_ <= arg2 && arg2 < var0->x_4_ + var0->width_8_ && var0->y_6_ <= arg3 && arg3 < var0->y_6_ + var0->height_a_) {
            return var0;
        }
        var0++;
    }
    return NULL;
}
