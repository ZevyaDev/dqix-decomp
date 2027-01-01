#include <globaldefs.h>

// USA: SetBattleRecordsHostDisconnected_ov008_02184a2c
extern "C" ARM void SetBattleRecordsHostDisconnected_ov008_02184a2c(char* battleRecords) {
    *(int*)(battleRecords + 0xb18) |= 0x100000;
}
