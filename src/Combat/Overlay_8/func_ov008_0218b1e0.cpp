#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov008_0218b1e0 { unsigned short unknown_0_0_ : 14; unsigned short isInUse_1_6_ : 1; unsigned short unknown_1_7_ : 1; };

// USA: AddPalToPalsList_ov008_0218b1e0
extern "C" ARM void AddPalToPalsList_ov008_0218b1e0(void* battleRecordsDialog) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* palsListBase = (unsigned char*)gameState + R(0x3bc + 0x6c00, 0x1fc + 0x7000);
    unsigned char* palRecord = palsListBase + 4;
    for (int i = 0; i < 0x10; palRecord += 0x2c, i++) {
        struct Struct_ov008_0218b1e0* sharedTimeHoursAndIsInUse = (struct Struct_ov008_0218b1e0*)(palRecord + 0x12);
        if (!sharedTimeHoursAndIsInUse->isInUse_1_6_) {
            memcpy(palRecord, (char*)battleRecordsDialog + R(0xdec, 0xdf0), 0x2c);
            palsListBase[0]++;
            return;
        }
    }
}
