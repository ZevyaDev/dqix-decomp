#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct Struct_0205c73c;
extern "C" void func_0205c73c(struct Struct_0205c73c* arg0);
struct Struct_0205c53c;
extern "C" void InitMenuCursors_0205c564(struct Struct_0205c53c* cursors);
struct Struct_02042c68;
extern "C" void InitFrameRect_02042fcc(struct Struct_02042c68* frameRect);
extern "C" int GetMessageWindow_020421a0(void);
#if defined(jpn)
extern "C" void func_020471d0(void* arg0, int arg1, void* arg2, int arg3);
#else
extern "C" void ReleaseGlyphCodes_020462d0(void* window, void* glyphCodes, int maxCodeCount);
#endif

// USA: ResetChoiceList_0205c840
extern "C" ARM void ResetChoiceList_0205c840(char* choiceList) {
    unsigned char* messageWindow = (unsigned char*)GetMessageWindow_020421a0();
    messageWindow[RG(0x19b0, 0x17e0)] = 0;

    func_0205c73c((struct Struct_0205c73c*)(choiceList + 0x4));
    InitMenuCursors_0205c564((struct Struct_0205c53c*)(choiceList + 0x1c));
    InitFrameRect_02042fcc((struct Struct_02042c68*)(choiceList + 0xb4));

    *(int*)(choiceList + 0xd0) = 0;

    if (*(unsigned char*)(choiceList + RG(0x232, 0x1c2)) != 0) {
        unsigned char* glyphCodeWindow = (unsigned char*)GetMessageWindow_020421a0();
        for (int i = 0; i < *(unsigned char*)(choiceList + RG(0x232, 0x1c2)); i++) {
            unsigned short glyphCodeOffset = *(unsigned short*)(choiceList + RG(0x220, 0x1b0) + i * 2);
#if defined(jpn)
            func_020471d0(glyphCodeWindow, 0xc, (unsigned short*)(choiceList + 0x120) + glyphCodeOffset, 0x100);
#else
            ReleaseGlyphCodes_020462d0(glyphCodeWindow, (unsigned short*)(choiceList + 0x120) + glyphCodeOffset, 0x100);
#endif
        }
    }

    memset(choiceList + 0x120, 0, RG(0x100, 0x90));
    memset(choiceList + RG(0x220, 0x1b0), 0, 0x10);

    *(short*)(choiceList + RG(0x230, 0x1c0)) = 0;
    *(unsigned char*)(choiceList + RG(0x232, 0x1c2)) = 0;
    *(unsigned char*)(choiceList + RG(0x233, 0x1c3)) = 0;
    *(unsigned char*)(choiceList + RG(0x234, 0x1c4)) = 0;
}
