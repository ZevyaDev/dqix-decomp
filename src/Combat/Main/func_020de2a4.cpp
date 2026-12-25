#include <globaldefs.h>

struct Struct_020de2a4 {
    unsigned int unknown_0_0_ : 11;    /* bits 0..10  */
    unsigned int maleSkinColorCount_1_3_ : 4;    /* bits 11..14 */
    unsigned int maleSkinColorPairCount_1_7_ : 4;    /* bits 15..18 */
    unsigned int femaleSkinColorCount_2_3_ : 4;    /* bits 19..22 */
    unsigned int femaleSkinColorPairCount_2_7_ : 4;    /* bits 23..26 */
    unsigned int unknown_3_3_ : 5;   /* bits 27..31 */
};

struct Struct_020730e0_2 {
    struct Struct_020de2a4* pEquipData_0_;   /* 0x0 */
    unsigned int unknown_4_;          /* 0x4 */
    unsigned int category_8_0_ : 4;       /* 0x8 low nibble */
    unsigned int unknown_8_4_ : 28;
};

// USA: GetItemSkinColorCount_020de2a4
extern "C" ARM int GetItemSkinColorCount_020de2a4(struct Struct_020730e0_2* itemData, int isColorPair, int gender) {
    unsigned int category;
    int isLowCategory;
    struct Struct_020de2a4* equipData;

    category = itemData->category_8_0_;
    isLowCategory = category <= 7;
    if (!isLowCategory && category != 0xB) return 0;
    equipData = itemData->pEquipData_0_;
    if (equipData == NULL) return 0;
    if (gender != 0) {
        if (isColorPair != 0) return equipData->femaleSkinColorPairCount_2_7_;
        return equipData->femaleSkinColorCount_2_3_;
    }
    if (isColorPair != 0) return equipData->maleSkinColorPairCount_1_7_;
    return equipData->maleSkinColorCount_1_3_;
}
