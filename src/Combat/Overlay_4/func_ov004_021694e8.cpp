#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#endif
extern "C" void SetMenuGridCursorRow_ov023_021f9ba8(void* grid, unsigned short row);

// USA: func_ov004_021694e8
extern "C" ARM int func_ov004_021694e8(void* arg0) {
#if defined(jpn)
    void* var0 = func_ov004_02168f08(arg0, 0x65);
#else
    void* var0 = func_ov023_021f6524(arg0, 0x65);
#endif
    if (var0 != 0) {
        SetMenuGridCursorRow_ov023_021f9ba8(var0, 1);
    }
    return 0;
}
