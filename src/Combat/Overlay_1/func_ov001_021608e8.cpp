#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

// USA: RunSetMessageTextSoundTypeScriptCommand_ov001_021608e8
extern "C" ARM int RunSetMessageTextSoundTypeScriptCommand_ov001_021608e8(void* args) {
#if defined(jpn)
    enum { Enum_ov001_021608e8_2460 = 0x86c };
#else
    enum { Enum_ov001_021608e8_2460 = 0x99c };
#endif
    int textSoundType = GetScriptValueAsInt_ov017_021d60f4(args);
    *(int*)(GetMessageWindow_020421a0() + Enum_ov001_021608e8_2460) = textSoundType;
    return 1;
}
