#include <globaldefs.h>

extern int data_02109400;

// USA: SetFontLoader_02094a10
extern "C" ARM void SetFontLoader_02094a10(int fontLoader) {
    data_02109400 = fontLoader;
}
