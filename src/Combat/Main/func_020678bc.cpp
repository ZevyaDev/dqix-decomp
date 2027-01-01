#include <globaldefs.h>

#if defined(jpn)
#include "Resource/MessageSystem.h"
#else
enum { Enum_020678bc_120 = 0x78, Enum_020678bc_76 = 0x4c, Enum_020678bc_88 = 0x58, Enum_020678bc_144 = 0x90, Enum_020678bc_6605 = 0x19cd, Enum_020678bc_64 = 0x40, Enum_020678bc_2388 = 0x954 };
#endif

struct SoundEffectManager_02108760;

extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window);
#if defined(jpn)
extern "C" void func_0206cbe8(void*, unsigned short, unsigned short*);
#else
struct Struct_020678bc;
extern "C" void LoadMessagePageAtControlCode_0206b2c8(Struct_020678bc*, int, void*);
#endif
#if defined(jpn)
extern "C" void ResetChoiceList_0205c840(char* choiceList);
#define ResetChoiceList_0205c840(p) ResetChoiceList_0205c840((char*)(p))
#else
extern "C" void ResetChoiceList_0205c840(char* choiceList);
#endif
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern char gSoundEffectManager_02108760;

// JPN: HandleMessageYesNoChoice_020678bc
// USA: HandleMessageYesNoChoice_020678bc
#if defined(jpn)
extern "C" ARM void HandleMessageYesNoChoice_020678bc(MessageWindow_02021b84* window, int choice) {
    int typingPosition = window->typingPosition_78_;
    unsigned short* glyphCodes = window->pGlyphCodes_4c_;
#else
extern "C" ARM void HandleMessageYesNoChoice_020678bc(char* window, int choice) {
    int typingPosition = *(int*)(window + Enum_020678bc_120);
    unsigned short* glyphCodes = *(unsigned short**)(window + Enum_020678bc_76);
#endif
    unsigned short glyphCode = glyphCodes[typingPosition];
    int isYesAndNoSilent = (glyphCode == 0xff06);
    int isOnlyNoSilent = (glyphCode == 0xff07);

    switch (choice) {
    case 0:
        ReleaseMessageTextGlyphs_0206b104(window);
        if (!isYesAndNoSilent) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
        }
#if defined(jpn)
        func_0206cbe8(window, 0xff14, window->unknown_24_);
#else
        LoadMessagePageAtControlCode_0206b2c8((Struct_020678bc*)window, 0xff14, *(void**)(window + Enum_020678bc_88));
#endif
#if defined(jpn)
        ResetChoiceList_0205c840(window->unknown_50_);
        window->isCharacterDataClearPending_19cd_ = 1;
        window->unknown_40_ = 0;
#else
        ResetChoiceList_0205c840(window + Enum_020678bc_144);
        *(unsigned char*)(window + Enum_020678bc_6605) = 1;
        *(int*)(window + Enum_020678bc_64) = 0;
#endif
        return;
    case 1:
        if (!isYesAndNoSilent && !isOnlyNoSilent) {
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
        }
    case -2:
#if defined(jpn)
        window->scrollAndChoiceState_94c_[2] = 1;
#else
        *(int*)(window + Enum_020678bc_2388) = 1;
#endif
        ReleaseMessageTextGlyphs_0206b104(window);
#if defined(jpn)
        func_0206cbe8(window, 0xff15, window->unknown_24_);
#else
        LoadMessagePageAtControlCode_0206b2c8((Struct_020678bc*)window, 0xff15, *(void**)(window + Enum_020678bc_88));
#endif
#if defined(jpn)
        ResetChoiceList_0205c840(window->unknown_50_);
        window->isCharacterDataClearPending_19cd_ = 1;
        window->unknown_40_ = 0;
#else
        ResetChoiceList_0205c840(window + Enum_020678bc_144);
        *(unsigned char*)(window + Enum_020678bc_6605) = 1;
        *(int*)(window + Enum_020678bc_64) = 0;
#endif
        return;
    default:
        return;
    }
}

#if defined(jpn)
#undef ResetChoiceList_0205c840
#endif
