#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void*);
extern "C" void* func_0205ec34(void);
extern "C" int CountCollectibleItemsByCategory_020deb58(void*, int, int, int, int);
extern "C" void* GetNthCollectibleItemByCategory_020dec30(void*, int, int, int, int, int);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);

class Struct_ov004_02153b6c_2 {
public:
	virtual void inline_ov004_02153b6c_36(); virtual void inline_ov004_02153b6c_37(); virtual void inline_ov004_02153b6c_38(); virtual void inline_ov004_02153b6c_39();
	virtual void inline_ov004_02153b6c_40(); virtual void inline_ov004_02153b6c_41(); virtual void inline_ov004_02153b6c_42(); virtual void inline_ov004_02153b6c_43();
	virtual void inline_ov004_02153b6c_44(); virtual void inline_ov004_02153b6c_45(); virtual void inline_ov004_02153b6c_46(); virtual void inline_ov004_02153b6c_47();
	virtual void inline_ov004_02153b6c_48(); virtual void inline_ov004_02153b6c_49(); virtual void inline_ov004_02153b6c_50(); virtual void inline_ov004_02153b6c_51();
	virtual void inline_ov004_02153b6c_52(); virtual void inline_ov004_02153b6c_53(); virtual void inline_ov004_02153b6c_54(); virtual void inline_ov004_02153b6c_55();
	virtual void inline_ov004_02153b6c_56(); virtual void inline_ov004_02153b6c_57(); virtual void inline_ov004_02153b6c_58(); virtual void inline_ov004_02153b6c_59();
	virtual void inline_ov004_02153b6c(); virtual void inline_ov004_02153b6c_2(); virtual void inline_ov004_02153b6c_3(); virtual void inline_ov004_02153b6c_4();
	virtual void inline_ov004_02153b6c_5(); virtual void inline_ov004_02153b6c_6(); virtual void inline_ov004_02153b6c_7(); virtual void inline_ov004_02153b6c_8();
	virtual void inline_ov004_02153b6c_9(); virtual void inline_ov004_02153b6c_10(); virtual void inline_ov004_02153b6c_11(); virtual void inline_ov004_02153b6c_12();
	virtual void inline_ov004_02153b6c_13(); virtual void inline_ov004_02153b6c_14(); virtual void inline_ov004_02153b6c_15(); virtual void inline_ov004_02153b6c_16();
	virtual void inline_ov004_02153b6c_17(); virtual void inline_ov004_02153b6c_18(); virtual void inline_ov004_02153b6c_19(); virtual void inline_ov004_02153b6c_20();
	virtual void inline_ov004_02153b6c_21(); virtual void inline_ov004_02153b6c_22(); virtual void inline_ov004_02153b6c_23(); virtual void inline_ov004_02153b6c_24();
	virtual void inline_ov004_02153b6c_25(); virtual void inline_ov004_02153b6c_26(); virtual void inline_ov004_02153b6c_27(); virtual void inline_ov004_02153b6c_28();
	virtual void inline_ov004_02153b6c_29(); virtual void inline_ov004_02153b6c_30(); virtual void inline_ov004_02153b6c_31(); virtual void inline_ov004_02153b6c_32();
	virtual void inline_ov004_02153b6c_33(); virtual void inline_ov004_02153b6c_34();
	virtual void* inline_ov004_02153b6c_35();
};

struct Struct_ov004_02153b6c {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    unsigned int obtainedFlagNumberBits_c_;
};

// USA: CountWardrobeCategoryCompletion_ov004_02153b6c
extern "C" ARM void CountWardrobeCategoryCompletion_ov004_02153b6c(void* menu, int categoryGroup, int category, int subcategory, short* collectedCount, short* totalCount) {
    void* itemTableObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x2d);
    if (itemTableObject) {
        if (func_ov023_021f6f10(itemTableObject) == 0x11) {
            void* itemTable = ((Struct_ov004_02153b6c_2*)itemTableObject)->inline_ov004_02153b6c_35();
            void* flagManager = func_0205ec34();
            int itemCount = CountCollectibleItemsByCategory_020deb58(itemTable, 1, categoryGroup, category, subcategory);

            short obtainedCount = 0;
            short i;
            for (i = 0; i < itemCount; i++) {
                struct Struct_ov004_02153b6c* item = (struct Struct_ov004_02153b6c*)GetNthCollectibleItemByCategory_020dec30(itemTable, i, 1, categoryGroup, category, subcategory);
                if (item) {
                    int obtainedFlagNumber = (item->obtainedFlagNumberBits_c_ << 9) >> 21;
                    obtainedFlagNumber = (unsigned short)obtainedFlagNumber;
                    if (obtainedFlagNumber > 0) {
                        if (func_0206dfb0((int)flagManager, (unsigned char*)flagManager + 0x8c, obtainedFlagNumber + 0x76 + 0xc00)) {
                            obtainedCount++;
                        }
                    }
                }
            }
            *collectedCount = obtainedCount;
            *totalCount = (short)itemCount;
        }
    }
}
