#include <globaldefs.h>

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

extern "C" void func_020ca458(unsigned int value, void* dest, int count);
extern char gPrintScreenBuffer_020fe9cc;

// USA: ClearPrintScreenBuffer_0202ad30
extern "C" ARM void ClearPrintScreenBuffer_0202ad30() {
    func_020ca458(0, &gPrintScreenBuffer_020fe9cc, 0x600);
}
