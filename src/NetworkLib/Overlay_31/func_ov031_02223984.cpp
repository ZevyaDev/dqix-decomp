#include <globaldefs.h>

extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);
extern void* gPageTitleScreenData_ov031_02250bf4;

// USA: FreePageTitleScreenData_ov031_02223984
extern "C" ARM int FreePageTitleScreenData_ov031_02223984(void) {
    return FreeAndClearPointer_ov031_0223cf70(&gPageTitleScreenData_ov031_02250bf4);
}
