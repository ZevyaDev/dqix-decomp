#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);

struct Struct_02000c9c_8;
extern "C" int func_0200fb08(struct Struct_02000c9c_8*);


extern unsigned char gConfirmCancelSpritesByLanguage_ov003_0217f530;
extern unsigned char data_ov003_0217f532;
extern unsigned char data_ov003_0217f533;
extern unsigned char data_ov003_0217f531;

// USA: DrawBankConfirmCancelButtons_ov003_0216a880
extern "C" ARM void DrawBankConfirmCancelButtons_ov003_0216a880(unsigned char* bank) {
#if defined(jpn)
    enum { Enum_ov003_0216a880_228 = 0xe0, Enum_ov003_0216a880_1236 = 0x4d0, Enum_ov003_0216a880_1152 = 0x47c };
#else
    enum { Enum_ov003_0216a880_228 = 0xe4, Enum_ov003_0216a880_1236 = 0x4d4, Enum_ov003_0216a880_1152 = 0x480 };
#endif
    struct TextWindow_0205d0e0* amountWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(bank + Enum_ov003_0216a880_228), 2);
    if (amountWindow == 0) return;
    if (!IsTextWindowReady_0204c7cc((unsigned char*)amountWindow)) return;

#if !defined(jpn)
    int language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
#endif

    unsigned int confirmX = 0x90000;
#if defined(jpn)
    unsigned int cancelX = 0xc9000;
#else
    unsigned int cancelX = 0xc6000;
#endif
    unsigned int confirmMetatileIndex = 6;
#if !defined(jpn)
    int i;
    for (i = 0; i < 5; i++) {
        if (language == (&gConfirmCancelSpritesByLanguage_ov003_0217f530)[i * 4]) {
            confirmX = (&data_ov003_0217f532)[i * 4] << 0xc;
            confirmMetatileIndex = (&data_ov003_0217f531)[i * 4];
            cancelX = (&data_ov003_0217f533)[i * 4] << 0xc;
            break;
        }
    }
#endif

    unsigned int confirmMetatileOffset = confirmMetatileIndex * 0x28;
    unsigned char* confirmMetatile = *(unsigned char**)(bank + Enum_ov003_0216a880_1236) + confirmMetatileOffset;
    *(unsigned int*)(confirmMetatile + 0x14) = confirmX;
    *(unsigned int*)(confirmMetatile + 0x18) = 0x61000;
    ((OBJSpriteSet*)(bank + Enum_ov003_0216a880_1152))->DrawMetatile((OBJSpriteSet::Metatile*)(*(unsigned char**)(bank + Enum_ov003_0216a880_1236) + confirmMetatileOffset));

    unsigned int cancelMetatileOffset = (confirmMetatileIndex + 1) * 0x28;
    unsigned char* cancelMetatile = *(unsigned char**)(bank + Enum_ov003_0216a880_1236) + cancelMetatileOffset;
    *(unsigned int*)(cancelMetatile + 0x14) = cancelX;
    *(unsigned int*)(cancelMetatile + 0x18) = 0x61000;
    ((OBJSpriteSet*)(bank + Enum_ov003_0216a880_1152))->DrawMetatile((OBJSpriteSet::Metatile*)(*(unsigned char**)(bank + Enum_ov003_0216a880_1236) + cancelMetatileOffset));
}
