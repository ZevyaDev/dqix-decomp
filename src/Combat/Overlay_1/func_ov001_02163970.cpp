#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
struct Struct_02108760_3;
extern "C" void LoadBaseSoundSet_0205ead0(struct Struct_02108760_3* manager, int soundSetToLoad, int soundSet);
extern struct Struct_02108760_3 gSoundEffectManager_02108760;

// USA: func_ov001_02163970
extern "C" ARM int func_ov001_02163970(void* arg0) {
    int var0 = GetScriptValueAsInt_ov017_021d60f4(arg0);
    LoadBaseSoundSet_0205ead0(&gSoundEffectManager_02108760, var0, var0);
    return 1;
}
