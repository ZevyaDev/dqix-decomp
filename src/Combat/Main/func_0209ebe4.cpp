#include <globaldefs.h>
#include "std_library_functions.h"
struct Struct_0209ebe4_3 { char unknown_0_[0x40]; };
struct Struct_0209ebe4 { char unknown_0_[0x5c60]; Struct_0209ebe4_3 defeatRecords_5c60_[16]; char unknown_6060_[0x8e07-0x6060]; unsigned char defeatRecordCount_8e07_; };
struct Struct_0209ebe4_2 { int unknown_0_; Struct_0209ebe4* pBattle_4_; char unknown_8_[0x90]; int matchingRecordCount_98_; Struct_0209ebe4_3 matchingRecords_9c_[16]; int keptRecordCount_49c_; Struct_0209ebe4_3 keptRecords_4a0_[16]; };
extern "C" int TestDefeatRecordPoisonBuffOrTension_0209dcdc(Struct_0209ebe4_2*, Struct_0209ebe4_3*, int, int);
enum { Enum_0209ebe4_1 = 1 };
// USA: FilterDefeatRecordsByAttackerStatus_0209ebe4
extern "C" ARM void FilterDefeatRecordsByAttackerStatus_0209ebe4(Struct_0209ebe4_2* script, int isNarrowingMatches, int statusMask) {
    int defeatRecordCount;
    int i;
    Struct_0209ebe4_3* matchingRecords;
    Struct_0209ebe4_3* record;
    i = 0;
    if (!isNarrowingMatches) {
        script->matchingRecordCount_98_ = 0;
        defeatRecordCount = script->pBattle_4_->defeatRecordCount_8e07_;
        for (i = 0; i < defeatRecordCount; i++) {
            record = &script->pBattle_4_->defeatRecords_5c60_[i];
            if (record && TestDefeatRecordPoisonBuffOrTension_0209dcdc(script, record, Enum_0209ebe4_1, statusMask)) {
                memcpy(&script->matchingRecords_9c_[script->matchingRecordCount_98_++], record, 0x40);
            }
        }
    } else {
        script->keptRecordCount_49c_ = 0;
        memset(script->keptRecords_4a0_, 0, 0x400);
        matchingRecords = script->matchingRecords_9c_;
        for (i = 0; i < script->matchingRecordCount_98_; i++) {
            record = &matchingRecords[i];
            if (TestDefeatRecordPoisonBuffOrTension_0209dcdc(script, record, Enum_0209ebe4_1, statusMask)) {
                int keptIndex = script->keptRecordCount_49c_;
                script->keptRecordCount_49c_ = script->keptRecordCount_49c_ + 1;
                memcpy(&script->keptRecords_4a0_[keptIndex], record, 0x40);
            }
        }
        script->matchingRecordCount_98_ = script->keptRecordCount_49c_;
        memcpy(script->matchingRecords_9c_, script->keptRecords_4a0_, 0x400);
    }
}
