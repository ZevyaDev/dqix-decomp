#include <globaldefs.h>

#include "Combat/ManagerSelection.h"
#include "std_library_functions.h"

#if defined(jpn)
#include "Combat/Main/CandidateFilter.h"
struct Struct_0209ebe4_3 { char unknown_0_[0x40]; };
struct Struct_0209ebe4 { char unknown_0_[0x5c60]; Struct_0209ebe4_3 defeatRecords_5c60_[16]; char unknown_6060_[0x8e07-0x6060]; unsigned char defeatRecordCount_8e07_; };
struct Struct_0209ebe4_2 { int unknown_0_; Struct_0209ebe4* pBattle_4_; char unknown_8_[0x90]; int matchingRecordCount_98_; Struct_0209ebe4_3 matchingRecords_9c_[16]; int keptRecordCount_49c_; Struct_0209ebe4_3 keptRecords_4a0_[16]; };
enum { Enum_0209ebe4_1 = 0 };
// JPN: func_020a0644
extern "C" ARM void func_020a0644(Struct_0209ebe4_2* arg0, int arg1, int arg2) {
    int var0;
    int var1;
    Struct_0209ebe4_3* var2;
    Struct_0209ebe4_3* var3;
    var1 = 0;
    if (!arg1) {
        arg0->matchingRecordCount_98_ = 0;
        var0 = arg0->pBattle_4_->defeatRecordCount_8e07_;
        for (var1 = 0; var1 < var0; var1++) {
            var3 = &arg0->pBattle_4_->defeatRecords_5c60_[var1];
            if (var3 && TestDefeatRecordInactivityOrStance_0209e1cc(arg0, var3, Enum_0209ebe4_1, arg2)) {
                memcpy(&arg0->matchingRecords_9c_[arg0->matchingRecordCount_98_++], var3, 0x40);
            }
        }
    } else {
        arg0->keptRecordCount_49c_ = 0;
        memset(arg0->keptRecords_4a0_, 0, 0x400);
        var2 = arg0->matchingRecords_9c_;
        for (var1 = 0; var1 < arg0->matchingRecordCount_98_; var1++) {
            var3 = &var2[var1];
            if (TestDefeatRecordInactivityOrStance_0209e1cc(arg0, var3, Enum_0209ebe4_1, arg2)) {
                int var4 = arg0->keptRecordCount_49c_;
                arg0->keptRecordCount_49c_ = arg0->keptRecordCount_49c_ + 1;
                memcpy(&arg0->keptRecords_4a0_[var4], var3, 0x40);
            }
        }
        arg0->matchingRecordCount_98_ = arg0->keptRecordCount_49c_;
        memcpy(arg0->matchingRecords_9c_, arg0->keptRecords_4a0_, 0x400);
    }
}
#endif

// USA: FilterDefeatRecordsByAttackerStatusFlags_0209e9f4
extern "C" ARM void FilterDefeatRecordsByAttackerStatusFlags_0209e9f4(void *script, int isNarrowingMatches, int statusFlagMask) {
    Struct_0209e5b4_3 *questBattleScript = static_cast<Struct_0209e5b4_3 *>(script);
    int recordSize                = sizeof(Struct_0209e5b4);
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        questBattleScript->matchingRecordList_98_.recordCount_0_ = 0;
        defeatRecordCount             = questBattleScript->pBattle_4_[0x8e07];
        for (int i = 0; i < defeatRecordCount; ++i) {
            Struct_0209e5b4 *record = reinterpret_cast<Struct_0209e5b4 *>(questBattleScript->pBattle_4_ + 0x5c60) + i;
            if (record != NULL && (record->attackerStatusFlags_8_ & statusFlagMask) != 0) {
                int matchIndex = questBattleScript->matchingRecordList_98_.recordCount_0_++;
                memcpy(&questBattleScript->matchingRecordList_98_.records_4_[matchIndex], record, recordSize);
            }
        }
        return;
    }
    questBattleScript->keptRecordList_49c_.recordCount_0_ = 0;
    memset(questBattleScript->keptRecordList_49c_.records_4_, 0, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
    for (int i = 0; i < questBattleScript->matchingRecordList_98_.recordCount_0_; ++i) {
        Struct_0209e5b4 *matchingRecord = &questBattleScript->matchingRecordList_98_.records_4_[i];
        if ((matchingRecord->attackerStatusFlags_8_ & statusFlagMask) != 0) {
            int keptIndex = questBattleScript->keptRecordList_49c_.recordCount_0_++;
            memcpy(&questBattleScript->keptRecordList_49c_.records_4_[keptIndex], matchingRecord, recordSize);
        }
    }
    questBattleScript->matchingRecordList_98_.recordCount_0_ = questBattleScript->keptRecordList_49c_.recordCount_0_;
    memcpy(questBattleScript->matchingRecordList_98_.records_4_, questBattleScript->keptRecordList_49c_.records_4_, sizeof(questBattleScript->matchingRecordList_98_.records_4_));
}

// USA: FilterDefeatRecordsByAttackerTimedEffects_0209eaec
extern "C" ARM void FilterDefeatRecordsByAttackerTimedEffects_0209eaec(void *script, int isNarrowingMatches, int timedEffectMask) {
    Struct_0209e5b4_3 *questBattleScript = static_cast<Struct_0209e5b4_3 *>(script);
    int recordSize                = sizeof(Struct_0209e5b4);
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        questBattleScript->matchingRecordList_98_.recordCount_0_ = 0;
        defeatRecordCount             = questBattleScript->pBattle_4_[0x8e07];
        for (int i = 0; i < defeatRecordCount; ++i) {
            Struct_0209e5b4 *record = reinterpret_cast<Struct_0209e5b4 *>(questBattleScript->pBattle_4_ + 0x5c60) + i;
            if (record != NULL && (record->attackerTimedEffectFlags_c_ & timedEffectMask) != 0) {
                int matchIndex = questBattleScript->matchingRecordList_98_.recordCount_0_++;
                memcpy(&questBattleScript->matchingRecordList_98_.records_4_[matchIndex], record, recordSize);
            }
        }
        return;
    }
    questBattleScript->keptRecordList_49c_.recordCount_0_ = 0;
    memset(questBattleScript->keptRecordList_49c_.records_4_, 0, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
    for (int i = 0; i < questBattleScript->matchingRecordList_98_.recordCount_0_; ++i) {
        Struct_0209e5b4 *matchingRecord = &questBattleScript->matchingRecordList_98_.records_4_[i];
        if ((matchingRecord->attackerTimedEffectFlags_c_ & timedEffectMask) != 0) {
            int keptIndex = questBattleScript->keptRecordList_49c_.recordCount_0_++;
            memcpy(&questBattleScript->keptRecordList_49c_.records_4_[keptIndex], matchingRecord, recordSize);
        }
    }
    questBattleScript->matchingRecordList_98_.recordCount_0_ = questBattleScript->keptRecordList_49c_.recordCount_0_;
    memcpy(questBattleScript->matchingRecordList_98_.records_4_, questBattleScript->keptRecordList_49c_.records_4_, sizeof(questBattleScript->matchingRecordList_98_.records_4_));
}
