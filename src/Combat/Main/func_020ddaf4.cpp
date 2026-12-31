#include <globaldefs.h>
#include "Combat/Main/MessageSlotTable.h"

extern "C" void FillEquipStatComparison_020dd8b4(int, int, int, int);

// USA: CompareEquipStat_020ddaf4
extern "C" ARM void CompareEquipStat_020ddaf4(int comparison, int memberIndex, int candidateItem, int statIndex, int currentValue, int candidateValue) {
    FillEquipStatComparison_020dd8b4(comparison, memberIndex, candidateItem, 0);
    GetComparedEquipStat_020dd9b4((EquipStatComparison_020dd7ac*)comparison, (unsigned int)statIndex, (void*)currentValue, (void*)candidateValue);
}
