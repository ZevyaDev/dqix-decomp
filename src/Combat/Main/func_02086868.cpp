#include <globaldefs.h>

union Struct_02086868_5 { unsigned char unknown_0_[13]; };
union Struct_02086868_11 { int unknown_0_[13]; };
union Struct_02086868 { int unknown_0_[39]; };
union Struct_02086868_2 { unsigned char unknown_0_[27]; };
union Struct_02086868_3 { unsigned char unknown_0_[9]; };
union Struct_02086868_4 { unsigned char unknown_0_[36]; };
union Struct_02086868_6 { unsigned char unknown_0_[12]; };
union Struct_02086868_7 { int unknown_0_[5]; };
union Struct_02086868_8 { unsigned short unknown_0_[14]; };
union Struct_02086868_9 { unsigned short unknown_0_[96]; };

struct Struct_02086868_10 {
    signed char idAndFlags_0_;
    unsigned char colorAndCompanionKind_1_;
    Struct_02086868_5 levels_2_;
    Struct_02086868_5 revocationCounts_f_;
    Struct_02086868_11 experience_1c_;
    int vocation_50_;
    unsigned short takenVocations_54_;
    unsigned char unknown_56_[2];
    Struct_02086868 seedBonuses_58_;
    unsigned short remainingSkillPoints_f4_;
    Struct_02086868_2 skillPoints_f6_;
    Struct_02086868_3 learnedSpells_111_;
    Struct_02086868_4 learnedSkillEntries_11a_;
    unsigned char flags_13e_;
    unsigned char packedTactic_13f_;
    Struct_02086868_6 name_140_;
    Struct_02086868_7 packedStats_14c_;
    Struct_02086868_8 appearance_160_;
    Struct_02086868_9 vocationEquipment_17c_;
};

// USA: func_02086868
extern "C" ARM void* func_02086868(void* arg0, void* arg1) {
    Struct_02086868_10* var0 = (Struct_02086868_10*)arg0;
    Struct_02086868_10* var1 = (Struct_02086868_10*)arg1;
    var0->idAndFlags_0_ = var1->idAndFlags_0_;
    var0->colorAndCompanionKind_1_ = var1->colorAndCompanionKind_1_;
    var0->levels_2_ = var1->levels_2_;
    var0->revocationCounts_f_ = var1->revocationCounts_f_;
    var0->experience_1c_ = var1->experience_1c_;
    var0->vocation_50_ = var1->vocation_50_;
    var0->takenVocations_54_ = var1->takenVocations_54_;
    var0->seedBonuses_58_ = var1->seedBonuses_58_;
    var0->remainingSkillPoints_f4_ = var1->remainingSkillPoints_f4_;
    var0->skillPoints_f6_ = var1->skillPoints_f6_;
    var0->learnedSpells_111_ = var1->learnedSpells_111_;
    var0->learnedSkillEntries_11a_ = var1->learnedSkillEntries_11a_;
    var0->flags_13e_ = var1->flags_13e_;
    var0->packedTactic_13f_ = var1->packedTactic_13f_;
    var0->name_140_ = var1->name_140_;
    var0->packedStats_14c_ = var1->packedStats_14c_;
    var0->appearance_160_ = var1->appearance_160_;
    var0->vocationEquipment_17c_ = var1->vocationEquipment_17c_;
    return arg0;
}
