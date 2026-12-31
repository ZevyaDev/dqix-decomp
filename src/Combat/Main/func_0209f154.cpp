#include <globaldefs.h>

#include "Combat/ManagerSelection.h"
#include "std_library_functions.h"

// USA: FilterDefeatRecordsByAction_0209f154
extern "C" ARM void FilterDefeatRecordsByAction_0209f154(void *script, int isNarrowingMatches, int actionId) {
    Struct_0209e5b4_3 *questBattleScript = static_cast<Struct_0209e5b4_3 *>(script);
    int recordSize                = sizeof(Struct_0209e5b4);
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        questBattleScript->matchingRecordList_98_.recordCount_0_ = 0;
        defeatRecordCount             = questBattleScript->pBattle_4_[0x8e07];
        for (int i = 0; i < defeatRecordCount; ++i) {
            Struct_0209e5b4 *record = reinterpret_cast<Struct_0209e5b4 *>(questBattleScript->pBattle_4_ + 0x5c60) + i;
            if (record != NULL && record->actionId_14_ == actionId) {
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
        if (matchingRecord->actionId_14_ == actionId) {
            int keptIndex = questBattleScript->keptRecordList_49c_.recordCount_0_++;
            memcpy(&questBattleScript->keptRecordList_49c_.records_4_[keptIndex], matchingRecord, recordSize);
        }
    }
    questBattleScript->matchingRecordList_98_.recordCount_0_ = questBattleScript->keptRecordList_49c_.recordCount_0_;
    memcpy(questBattleScript->matchingRecordList_98_.records_4_, questBattleScript->keptRecordList_49c_.records_4_, sizeof(questBattleScript->matchingRecordList_98_.records_4_));
}
