#include <globaldefs.h>

#include "Combat/ManagerSelection.h"
#include <std_library_functions.h>

struct Struct_0209f968 {
    unsigned char unknown_0_[0x12];
    short attackerIndex_12_;
    unsigned short actionId_14_;
    unsigned short turnCount_16_;
    unsigned char unknown_18_[0x28];
};

// USA: FilterDefeatRecordsByActionDefeatCount_0209f968
extern "C" ARM void FilterDefeatRecordsByActionDefeatCount_0209f968(void *script, int isTestingAllRecords, int actionId, int minCount) {
    Struct_0209e5b4_3 *questBattleScript = static_cast<Struct_0209e5b4_3 *>(script);
    int recordSize                = sizeof(Struct_0209e5b4);
    int turnCount                = *reinterpret_cast<int *>(questBattleScript->pBattle_4_ + 0x8e20);
    if (isTestingAllRecords != 0) {
        questBattleScript->matchingRecordList_98_.recordCount_0_ = 0;
        int defeatRecordCount         = questBattleScript->pBattle_4_[0x8e07];
        for (int i = 0; i < turnCount; i++) {
            for (int j = 0; j < 4; j++) {
                questBattleScript->keptRecordList_49c_.recordCount_0_ = 0;
                memset(questBattleScript->keptRecordList_49c_.records_4_, 0, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
                for (int k = 0; k < defeatRecordCount; k++) {
                    Struct_0209f968 *record =
                        reinterpret_cast<Struct_0209f968 *>(questBattleScript->pBattle_4_ + 0x5c60 + k * recordSize);
                    if (record != NULL && record->turnCount_16_ == i && record->attackerIndex_12_ == j && record->actionId_14_ == actionId) {
                        int groupRecordIndex = questBattleScript->keptRecordList_49c_.recordCount_0_++;
                        memcpy(&questBattleScript->keptRecordList_49c_.records_4_[groupRecordIndex], record, recordSize);
                    }
                }
                if (questBattleScript->keptRecordList_49c_.recordCount_0_ >= minCount && questBattleScript->keptRecordList_49c_.recordCount_0_ + questBattleScript->matchingRecordList_98_.recordCount_0_ < 16) {
                    memcpy(&questBattleScript->matchingRecordList_98_.records_4_[questBattleScript->matchingRecordList_98_.recordCount_0_], questBattleScript->keptRecordList_49c_.records_4_,
                           questBattleScript->keptRecordList_49c_.recordCount_0_ * recordSize);
                    questBattleScript->matchingRecordList_98_.recordCount_0_ += questBattleScript->keptRecordList_49c_.recordCount_0_;
                }
            }
        }
    } else {
        questBattleScript->keptRecordList_49c_.recordCount_0_ = 0;
        memset(questBattleScript->keptRecordList_49c_.records_4_, 0, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
        for (int i = 0; i < turnCount; i++) {
            for (int j = 0; j < 4; j++) {
                int groupRecordCount = 0;
                Struct_0209e5b4 groupRecords[16] = {};
                for (int k = 0; k < questBattleScript->matchingRecordList_98_.recordCount_0_; k++) {
                    Struct_0209f968 *matchingRecord =
                        reinterpret_cast<Struct_0209f968 *>(&questBattleScript->matchingRecordList_98_.records_4_[k]);
                    if (matchingRecord->turnCount_16_ == i && matchingRecord->attackerIndex_12_ == j && matchingRecord->actionId_14_ == actionId) {
                        memcpy(&groupRecords[groupRecordCount++], matchingRecord, recordSize);
                    }
                }
                if (groupRecordCount >= minCount && groupRecordCount + questBattleScript->keptRecordList_49c_.recordCount_0_ < 16) {
                    memcpy(&questBattleScript->keptRecordList_49c_.records_4_[questBattleScript->keptRecordList_49c_.recordCount_0_], groupRecords, groupRecordCount * recordSize);
                    questBattleScript->keptRecordList_49c_.recordCount_0_ += groupRecordCount;
                }
            }
        }
        questBattleScript->matchingRecordList_98_.recordCount_0_ = questBattleScript->keptRecordList_49c_.recordCount_0_;
        memcpy(questBattleScript->matchingRecordList_98_.records_4_, questBattleScript->keptRecordList_49c_.records_4_, sizeof(questBattleScript->keptRecordList_49c_.records_4_));
    }
}
