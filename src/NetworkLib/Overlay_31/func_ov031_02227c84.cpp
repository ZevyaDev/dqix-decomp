#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" int CopySimpleStartResult_ov031_02222adc(void *resultBytes);
extern "C" void func_020c9be0(void);
extern "C" void func_ov031_02236250(void *arg0);

// USA: SaveSimpleStartSettings_ov031_02227c84
extern "C" ARM void SaveSimpleStartSettings_ov031_02227c84(void) {
    char resultBytes[0xe8];
    if (CopySimpleStartResult_ov031_02222adc(resultBytes) != 1) {
        func_020c9be0();
    }
    func_ov031_02236250(resultBytes);
}
