#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void GetMiniMedalProgress_ov004_0216794c(short* handedInCount, short* ownedCount, short* neededCount, unsigned char* hasEnoughMedals, int* nextRewardIndex);
extern "C" int func_ov004_02167a0c(void* arg0, int arg1);
extern "C" int func_ov004_02167a6c(void* arg0, void* arg1);

extern short data_ov004_02170012;

// USA: func_ov004_02167adc
extern "C" ARM int func_ov004_02167adc(void* arg0) {
    short var0, var1, var2;
    unsigned char var3;
    int var4;
    GetParty_02010828(GameState::GetInstance());
    GetMiniMedalProgress_ov004_0216794c(&var0, &var1, &var2, &var3, &var4);
    if (var4 < 0) {
        goto end;
    }
    if (var0 + var1 >= var2) {
        func_ov004_02167a0c(arg0, (short)(var2 - var0));
        short var5 = *(short*)((char*)&data_ov004_02170012 + var4 * 4);
        func_ov004_02167a6c(arg0, (void*)(int)var5);
    } else {
        func_ov004_02167a0c(arg0, var1);
    }
end:
    return 0;
}
