#include <globaldefs.h>

struct Struct_ov023_021db314_2 {
    char unknown_0_[2];
    short entryCount_2_;
    void* pEntries_4_;
};

struct Struct_ov023_021db314 {
    char unknown_0_[1];
    unsigned char isShown_1_;
    char unknown_2_[2];
    void* pPlaceCode_4_;
};

extern "C" int ParseDecimal_02005a94(signed char* string);
extern "C" int ParseZonePlaceCode_ov023_021db564(char* placeCode);

// USA: CollectItemPlaceNameIds_ov023_021db314
extern "C" ARM void CollectItemPlaceNameIds_ov023_021db314(void* placeTable, short* placeNameIds, short* outPlaceNameCount) {
    struct Struct_ov023_021db314_2* placeGroup = *(struct Struct_ov023_021db314_2**)((char*)placeTable + 0x8);
    struct Struct_ov023_021db314* placeEntry = (struct Struct_ov023_021db314*)placeGroup->pEntries_4_;
    short placeNameCount = 0;
    short entryCount = placeGroup->entryCount_2_;

    int i;
    for (i = 0; i < entryCount; i++, placeEntry = (struct Struct_ov023_021db314*)((char*)placeEntry + 8)) {
        if (placeEntry->isShown_1_ != 0 && placeEntry->pPlaceCode_4_ != NULL) {
            signed char* placeCode = (signed char*)placeEntry->pPlaceCode_4_;

            if (*placeCode == 'f') {
                placeNameIds[placeNameCount] = (short)ParseDecimal_02005a94(placeCode + 5);
                placeNameCount++;
            } else if (*placeCode >= 'A' && *placeCode <= 'Z') {
                unsigned short zoneId = (unsigned short)ParseZonePlaceCode_ov023_021db564((char*)placeCode);
                if (zoneId != 0) {
                    placeNameIds[placeNameCount] = zoneId;
                    placeNameCount++;
                }
            }
        }
    }

    *outPlaceNameCount = placeNameCount;
}
