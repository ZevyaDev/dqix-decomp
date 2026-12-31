#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/CharacterCreationUI.h"

#if defined(jpn)
enum { Enum_ov002_0215c028_3784 = 0xe20, Enum_ov002_0215c028_7120 = 0x1a98, Enum_ov002_0215c028_2400 = 0x800, Enum_ov002_0215c028_40 = 43 };
#else
enum { Enum_ov002_0215c028_3784 = 0xec8, Enum_ov002_0215c028_7120 = 0x1bd0, Enum_ov002_0215c028_2400 = 0x960, Enum_ov002_0215c028_40 = 40 };
#endif

namespace {
struct Struct_ov002_0215c028 {
    unsigned char unknown_0_[Enum_ov002_0215c028_3784];
    Struct_ov023_021d9c7c windowManager_ec8_;
    unsigned char unknown_f84_[Enum_ov002_0215c028_7120 - Enum_ov002_0215c028_3784 - sizeof(Struct_ov023_021d9c7c)];
    char* pTextBuffer_1bd0_;
};
}

extern "C" void SetNextTextWindow_ov002_0215be00(void*, int, short, short);
extern "C" int GetMessageWindow_020421a0();
extern "C" void UpdateTextWindowManager_0205d0e0(void*, int);
struct TextWindowManager_0205def8;
extern "C" void SetTextWindowVisible_0205def8(TextWindowManager_0205def8*, int, int);
#if defined(jpn)
extern const char data_ov002_0216d91f[];
extern "C" void func_020474a8(void*, unsigned char, const char*, char*);
extern "C" int AppendHorizontalLineTag_02041cc0(char*, int);
#else
extern const char gBlankMessageText_ov002_0216d26c[];
extern "C" void func_02046608(void*, int, int, int, int, int, unsigned char);
extern "C" int AppendHorizontalLineTag_02041cc0(char*, int);
#endif
extern "C" void OpenTextWindow_0205d304(void*, const char*, int, unsigned char, unsigned char, unsigned char, void*
#if !defined(jpn)
                            , unsigned char
#endif
);

// USA: OpenBlankLineWindow_ov002_0215c028
// JPN: func_ov002_0215d12c
extern "C" ARM void OpenBlankLineWindow_ov002_0215c028(char* menu) {
    Struct_ov002_0215c028* fieldMenu = ((Struct_ov002_0215c028*)(menu));
    SetNextTextWindow_ov002_0215be00(fieldMenu, Enum_ov002_0215c028_40, 0x15, 0x13);
    void* messageWindow = ((void*)(GetMessageWindow_020421a0()));
    memset(fieldMenu->pTextBuffer_1bd0_, 0, Enum_ov002_0215c028_2400);
#if defined(jpn)
    func_020474a8(messageWindow, 8, data_ov002_0216d91f, fieldMenu->pTextBuffer_1bd0_);
    AppendHorizontalLineTag_02041cc0(fieldMenu->pTextBuffer_1bd0_, 0x11);
#else
    func_02046608(messageWindow, 8, ((int)(gBlankMessageText_ov002_0216d26c)), ((int)(fieldMenu->pTextBuffer_1bd0_)), 0x100, 0, 0);
    AppendHorizontalLineTag_02041cc0(fieldMenu->pTextBuffer_1bd0_, 0x11);
#endif
    OpenTextWindow_0205d304(&fieldMenu->windowManager_ec8_, fieldMenu->pTextBuffer_1bd0_, 0, 0, 0, 1, 0
#if !defined(jpn)
                 , 0
#endif
    );
    UpdateTextWindowManager_0205d0e0(&fieldMenu->windowManager_ec8_, 4);
    SetTextWindowVisible_0205def8(((TextWindowManager_0205def8*)(&fieldMenu->windowManager_ec8_)), 0, Enum_ov002_0215c028_40);
}
