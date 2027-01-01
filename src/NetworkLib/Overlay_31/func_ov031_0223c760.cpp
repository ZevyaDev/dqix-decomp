#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


extern "C" void func_020ca390(int, void*, unsigned int);
extern "C" ARM int RemoveTask_ov031_0223e2e0(int listIndex, void* task);
extern "C" ARM unsigned int GetMainBG0CharacterBase(void);
extern "C" ARM unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);

extern void* gScreenTextSystem_ov031_02290d38;

// USA: CloseTextLayer_ov031_0223c760
extern "C" ARM void CloseTextLayer_ov031_0223c760(void* textLayer) {
    RemoveTask_ov031_0223e2e0(1, *(void**)((char*)textLayer + 0x2c));
    if (textLayer == (char*)gScreenTextSystem_ov031_02290d38 + 0x610) {
        func_020ca390(0, (void*)GetMainBG0CharacterBase(), 0x6000);
    } else {
        func_020ca390(0, (void*)GetMainBG0CharacterBase(), 0x3000);
    }
    FreeAndClearPointer_ov031_0223cf70((void**)((char*)textLayer + 0x28));
}
