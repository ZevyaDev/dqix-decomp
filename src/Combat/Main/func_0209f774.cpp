#include <globaldefs.h>

#include "Combat/ManagerSelection.h"
#include <std_library_functions.h>

// USA: FilterDefeatRecordsByCriticalHit_0209f774
extern "C" ARM void FilterDefeatRecordsByCriticalHit_0209f774(void *script, int isNarrowingMatches) {
    Struct_0209e5b4_3 *questBattleScript = static_cast<Struct_0209e5b4_3 *>(script);
    int recordSize                = sizeof(Struct_0209e5b4);
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        questBattleScript->matchingRecordList_98_.recordCount_0_ = 0;
        defeatRecordCount             = questBattleScript->pBattle_4_[0x8e07];
        for (i = 0; i < defeatRecordCount; i++) {
            Struct_0209e5b4 *record = reinterpret_cast<Struct_0209e5b4 *>(questBattleScript->pBattle_4_ + 0x5c60 + i * recordSize);
            if (record != NULL && record->isCriticalHit_1f_ != 0) {
                int matchIndex = questBattleScript->matchingRecordList_98_.recordCount_0_++;
                memcpy(&questBattleScript->matchingRecordList_98_.records_4_[matchIndex], record, recordSize);
            }
        }
        return;
    }
    questBattleScript->keptRecordList_49c_.recordCount_0_ = 0;
    memset(questBattleScript->keptRecordList_49c_.records_4_, 0, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
    int testedIndex;
    for (testedIndex = 0; testedIndex < questBattleScript->matchingRecordList_98_.recordCount_0_; testedIndex++) {
        Struct_0209e5b4 *matchingRecord = &questBattleScript->matchingRecordList_98_.records_4_[testedIndex];
        if (matchingRecord->isCriticalHit_1f_ != 0) {
            int keptIndex = questBattleScript->keptRecordList_49c_.recordCount_0_++;
            memcpy(&questBattleScript->keptRecordList_49c_.records_4_[keptIndex], matchingRecord, recordSize);
        }
    }
    questBattleScript->matchingRecordList_98_.recordCount_0_ = questBattleScript->keptRecordList_49c_.recordCount_0_;
    memcpy(questBattleScript->matchingRecordList_98_.records_4_, questBattleScript->keptRecordList_49c_.records_4_, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
}
