#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/CharacterCreationUI.h"
#include "Combat/TryApplyElemFields.h"

extern "C" int AppendTextColorTag_02041e70(char*, int);
extern "C" int AppendXOffsetTag_02041acc(char*, int);
extern "C" int AppendText_02042058(char*, const char*);
extern "C" int func_020d2ff0(const char*);
extern "C" int CompareStrings_020d3018(const char*, const char*);
extern "C" const char data_ov023_021fcd20[];

extern "C" ARM void RefreshCompanionCreationSummaryText_ov023_021d9a6c(char* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
    unsigned int flags = companionCreationMenu->flags_d9c_;
    if (!(flags & 0x100)) return;
    if (companionCreationMenu->step_c58_ >= 11) {
        companionCreationMenu->flags_d9c_ = flags & ~0x100;
        return;
    }

    unsigned char gender = companionCreationMenu->gender_da3_;
    short genderStringOffset = (short)(gender * 100);
    short lineStringIds[7];
    lineStringIds[0] = (short)(genderStringOffset + 0x2710);
    lineStringIds[1] = (short)(companionCreationMenu->bodyTypes_da4_[gender] + 0x2af8);
    lineStringIds[2] = (short)(genderStringOffset + 0x3a98 + companionCreationMenu->hairstyles_dac_[gender]);
    lineStringIds[3] = (short)(companionCreationMenu->hairColors_dae_[gender] + 0x3e80);
    lineStringIds[4] = (short)(genderStringOffset + 0x2ee0 + companionCreationMenu->faces_da6_[gender]);
    lineStringIds[5] = (short)(companionCreationMenu->skinColors_daa_[gender] + 0x36b0);
    lineStringIds[6] = (short)(companionCreationMenu->eyeColors_da8_[gender] + 0x32c8);
    memset(companionCreationMenu->pTextBuffer_f8_, 0, 0x800);

    for (int i = 0; i < companionCreationMenu->furthestSteps_da0_[companionCreationMenu->gender_da3_]; i++) {
        if (i == companionCreationMenu->step_c58_ - 1)
            AppendTextColorTag_02041e70(companionCreationMenu->pTextBuffer_f8_, 14);
        else
            AppendTextColorTag_02041e70(companionCreationMenu->pTextBuffer_f8_, 15);
        if (i < 7) {
            short stringId = lineStringIds[i];
            AppendXOffsetTag_02041acc(companionCreationMenu->pTextBuffer_f8_, (10 - func_020d2ff0((const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(stringId)))) * 5);
            AppendText_02042058(companionCreationMenu->pTextBuffer_f8_, (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(stringId)));
            AppendText_02042058(companionCreationMenu->pTextBuffer_f8_, (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4273)));
        } else if (i == 7) {
            if (CompareStrings_020d3018(companionCreationMenu->names_d74_[companionCreationMenu->gender_da3_], (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4272))) == 0) {
                AppendText_02042058(companionCreationMenu->pTextBuffer_f8_, (const char*)((int)((StringList*)(&companionCreationMenu->stringList_e0_))->GetString(0x4274)));
            } else {
                char name[11] = {};
                memcpy(name, companionCreationMenu->names_d74_[companionCreationMenu->gender_da3_], sizeof(name));
                char nameCharacter[3] = {};
                for (int j = 1; j < 5; j++) {
                    memcpy(nameCharacter, &name[j * 2], 2);
                    if (memcmp(nameCharacter, data_ov023_021fcd20, 2) == 0) {
                        memset(&name[j * 2], 0, sizeof(name) - j * 2);
                        break;
                    }
                }
                AppendXOffsetTag_02041acc(companionCreationMenu->pTextBuffer_f8_, (10 - func_020d2ff0(name)) * 5);
                AppendText_02042058(companionCreationMenu->pTextBuffer_f8_, name);
            }
        }
    }
    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)&companionCreationMenu->windowManagers_1f8_[0], 0, (int)companionCreationMenu->pTextBuffer_f8_, 0);
    companionCreationMenu->flags_d9c_ &= ~0x100;
}
#else
#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0201099c_3;
extern "C" int AppendTextColorTag_02041e70(char*, int);
extern "C" int AppendXPositionTag_02041a28(char*, int);
extern "C" int AppendText_02042058(char*, const char*);
extern "C" int GetTextWidth_020420e8(void*, int);

struct TextWindowManager_0205d5d0;
extern "C" int SetTextWindowText_0205d5d0(TextWindowManager_0205d5d0*, int, int, int, unsigned char);

// USA: RefreshCompanionCreationSummaryText_ov023_021d9a6c
extern "C" ARM void RefreshCompanionCreationSummaryText_ov023_021d9a6c(char* menu) {
    int flags = *(int*)(menu + 0xd9c);
    if (!(flags & 0x100)) return;

    if (*(signed char*)(menu + 0xc58) >= 0xb) {
        *(int*)(menu + 0xd9c) = flags & ~0x100;
        return;
    }

    unsigned char gender = *(unsigned char*)(menu + 0xda3);
    char* textBuffer = *(char**)(menu + 0xf8);
    char* genderBase = menu + gender;
    short genderStringOffset = (short)(gender * 100);

    short lineStringIds[7];
    lineStringIds[0] = (short)(genderStringOffset + 0x2710);
    lineStringIds[1] = (short)(*(unsigned char*)(genderBase + 0xda4) + 0x2af8);
    lineStringIds[2] = (short)(genderStringOffset + 0x3a98 + *(unsigned char*)(genderBase + 0xdac));
    lineStringIds[3] = (short)(*(unsigned char*)(genderBase + 0xdae) + 0x3e80);
    lineStringIds[4] = (short)(genderStringOffset + 0x2ee0 + *(unsigned char*)(genderBase + 0xda6));
    lineStringIds[5] = (short)(*(unsigned char*)(genderBase + 0xdaa) + 0x36b0);
    lineStringIds[6] = (short)(*(unsigned char*)(genderBase + 0xda8) + 0x32c8);

    memset(textBuffer, 0, 0x960);

    int i;
    for (i = 0; i < *(signed char*)(menu + *(unsigned char*)(menu + 0xda3) + 0xda0); i++) {
        signed char step = *(signed char*)(menu + 0xc58);
        int colorIndex = 15;
        if (i == step - 1) colorIndex = 14;
        AppendTextColorTag_02041e70(textBuffer, colorIndex);

        if (i < 7) {
            short stringId = lineStringIds[i];
            AppendXPositionTag_02041a28(textBuffer, 0x32 - GetTextWidth_020420e8((void*)((int)((StringList*)((Struct_0201099c_3*)(menu + 0xe0)))->GetString(stringId)), 0));
            AppendText_02042058(textBuffer, (const char*)((int)((StringList*)((Struct_0201099c_3*)(menu + 0xe0)))->GetString(stringId)));
            AppendText_02042058(textBuffer, (const char*)((int)((StringList*)((Struct_0201099c_3*)(menu + 0xe0)))->GetString(0x4273)));
        } else if (i == 7) {
            char* name = (*(char***)(menu + 0xdb0))[*(unsigned char*)(menu + 0xda3)];
            if (*(signed char*)name != 0) {
                AppendXPositionTag_02041a28(textBuffer, 0x32 - GetTextWidth_020420e8(name, 0));
                AppendText_02042058(textBuffer, name);
            } else {
                AppendText_02042058(textBuffer, (const char*)((int)((StringList*)((Struct_0201099c_3*)(menu + 0xe0)))->GetString(0x4274)));
            }
        }
    }

    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)(menu + 0x1f8), 0, (int)textBuffer, 0, 0);
    *(int*)(menu + 0xd9c) &= ~0x100;
}

#endif
