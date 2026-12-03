#include <globaldefs.h>

extern "C" void SetupChurchMenuCursors_ov003_0215b3bc(void* church);
extern "C" int IsChurchMenuConfirmPressed_ov003_0215b328(void* church);

extern "C" void EnableTouchMenuCursor_0205cef8(void* windowManager);
extern "C" void EnableKeyMenuCursor_0205cf04(void* windowManager);
extern "C" void DisableTouchMenuCursor_0205cf10(void* windowManager);

struct TextWindowManager_0205cf1c;
extern "C" void DisableKeyMenuCursor_0205cf1c(struct TextWindowManager_0205cf1c* windowManager);

struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

extern "C" int func_ov003_0215b370(void* arg0, int arg1);

extern int gSoundEffectManager_02108760;

// USA: func_ov003_0215bd34
extern "C" ARM int func_ov003_0215bd34(void* arg0) {
    char* var0 = (char*)arg0;
    unsigned char var1 = *(unsigned char*)(var0 + 0x581);
    if (var1 == 0) {
        SetupChurchMenuCursors_ov003_0215b3bc(var0);
        EnableTouchMenuCursor_0205cef8(var0 + 0xf4);
        EnableKeyMenuCursor_0205cf04(var0 + 0xf4);
        *(unsigned char*)(var0 + 0x581) = *(unsigned char*)(var0 + 0x581) + 1;
    }
    if (var1 == 1) {
        *(unsigned char*)(var0 + 0x59f) |= 1;
        int var2 = GetCursorIndex_0205d794((struct Struct_0205c570*)(var0 + 0xf4));
        *(unsigned char*)(var0 + 0x585) = (unsigned char)var2;
        if (IsChurchMenuConfirmPressed_ov003_0215b328(var0) != 0) {
            unsigned char var3 = *(unsigned char*)(var0 + 0x59f);
            int var4 = var3 & ~1;
            *(unsigned char*)(var0 + 0x59f) = var4;
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
            DisableTouchMenuCursor_0205cf10(var0 + 0xf4);
            DisableKeyMenuCursor_0205cf1c((struct TextWindowManager_0205cf1c*)(var0 + 0xf4));
            *(unsigned char*)(var0 + 0x581) = 0;
            return *(signed char*)(var0 + 0x585);
        } else {
            if (func_ov003_0215b370(var0, 1) != 0) {
                *(unsigned char*)(var0 + 0x59f) &= ~1;
                DisableTouchMenuCursor_0205cf10(var0 + 0xf4);
                DisableKeyMenuCursor_0205cf1c((struct TextWindowManager_0205cf1c*)(var0 + 0xf4));
                *(unsigned char*)(var0 + 0x581) = 0;
                return -2;
            }
        }
    }
    return -1;
}
