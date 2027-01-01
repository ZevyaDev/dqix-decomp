#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetColorFade_020704fc(void*);
struct Struct_020708c8;
extern "C" void StartColorFadeToClear_020708c8(struct Struct_020708c8*, unsigned int);

// USA: RunStartColorFadeToClearScriptCommand_ov001_0215b384
extern "C" ARM int RunStartColorFadeToClearScriptCommand_ov001_0215b384(void* args) {
    int frames = GetScriptValueAsInt_ov017_021d60f4(args);
    void* colorFade = GetColorFade_020704fc((void*)frames);
    if (colorFade != NULL) {
        StartColorFadeToClear_020708c8((struct Struct_020708c8*)colorFade, frames);
    }
    return 1;
}
