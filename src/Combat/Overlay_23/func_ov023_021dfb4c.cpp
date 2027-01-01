#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
extern "C" void SetItemInfoPanelItem_ov023_021dcae0(void* panel, int itemId);
extern "C" void RemoveLoadTask_ov023_021db2e4(volatile int* loadTaskId);
struct Struct_ov023_021fdaa8 { int handlerAddress_0_; int thisAdjustment_4_; };
extern Struct_ov023_021fdaa8 gItemInfoPanelLoadStepMethods_ov023_021fdaa8[];

// USA: UpdateItemInfoPanelLoad_ov023_021dfb4c
extern "C" ARM void UpdateItemInfoPanelLoad_ov023_021dfb4c(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021dfb4c_1906=0x6ee, Enum_ov023_021dfb4c_1904=0x6ec, Enum_ov023_021dfb4c_1908=0x6f0, Enum_ov023_021dfb4c_1915=0x6f7, Enum_ov023_021dfb4c_1947=0x717, Enum_ov023_021dfb4c_1844=0x6b0, Enum_ov023_021dfb4c_1848=0x6b4, Enum_ov023_021dfb4c_1876=0x6d0};
#else
 enum {Enum_ov023_021dfb4c_1906=0x772, Enum_ov023_021dfb4c_1904=0x770, Enum_ov023_021dfb4c_1908=0x774, Enum_ov023_021dfb4c_1915=0x77b, Enum_ov023_021dfb4c_1947=0x79b, Enum_ov023_021dfb4c_1844=0x734, Enum_ov023_021dfb4c_1848=0x738, Enum_ov023_021dfb4c_1876=0x754};
#endif
    short requestedItemId = *(short*)((char*)panel + Enum_ov023_021dfb4c_1906);
    short shownItemId = *(short*)((char*)panel + Enum_ov023_021dfb4c_1904);
    if (shownItemId != requestedItemId) {
        SetItemInfoPanelItem_ov023_021dcae0(panel, requestedItemId);
    }

    if ((*(unsigned short*)((char*)panel + Enum_ov023_021dfb4c_1908) & 1) == 0) {
        return;
    }

    if (*(signed char*)((char*)panel + Enum_ov023_021dfb4c_1915) == 1) {
        struct Struct_ov023_021dfb4c { unsigned char unknown_0_0_ : 1; unsigned char isShown_0_1_ : 1; unsigned char unknown_0_2_ : 6; };
        if (((Struct_ov023_021dfb4c*)((char*)panel + Enum_ov023_021dfb4c_1947))->isShown_0_1_ == 0) {
            RemoveLoadTask_ov023_021db2e4((volatile int*)((char*)panel + Enum_ov023_021dfb4c_1844));
            for (int i = 0; i < 7; i++) {
                RemoveLoadTask_ov023_021db2e4((volatile int*)((char*)panel + Enum_ov023_021dfb4c_1848 + i * 4));
            }
            *(unsigned short*)((char*)panel + Enum_ov023_021dfb4c_1908) |= 1;
            *(int*)((char*)panel + Enum_ov023_021dfb4c_1876) = 0;
            return;
        }
    }

    (int)BackgroundLoader::GetInstance();
    Struct_ov023_021fdaa8* stepMethods = gItemInfoPanelLoadStepMethods_ov023_021fdaa8;

    while (*(int*)((char*)panel + Enum_ov023_021dfb4c_1876) >= 0 &&
           stepMethods[*(int*)((char*)panel + Enum_ov023_021dfb4c_1876)].handlerAddress_0_ != 0) {
        int loadStep = *(int*)((char*)panel + Enum_ov023_021dfb4c_1876);
        Struct_ov023_021fdaa8* stepMethod = &stepMethods[loadStep];
        int thisAdjustment = stepMethod->thisAdjustment_4_;
        int previousStep = *(int*)((char*)panel + Enum_ov023_021dfb4c_1876);

        char* adjustedThis = (char*)panel + (thisAdjustment >> 1);
        int (*stepFunction)(void*);
        if (thisAdjustment & 1) {
            void* vtable = *(void**)adjustedThis;
            stepFunction = *(int(**)(void*))((char*)vtable + stepMethod->handlerAddress_0_);
        } else {
            stepFunction = (int(*)(void*))stepMethod->handlerAddress_0_;
        }

        int nextStep = stepFunction(adjustedThis);
        *(int*)((char*)panel + Enum_ov023_021dfb4c_1876) = nextStep;
        if (nextStep < 0) {
            *(unsigned short*)((char*)panel + Enum_ov023_021dfb4c_1908) &= ~1;
            RemoveLoadTask_ov023_021db2e4((volatile int*)((char*)panel + Enum_ov023_021dfb4c_1844));
            for (int i = 0; i < 7; i++) {
                RemoveLoadTask_ov023_021db2e4((volatile int*)((char*)panel + Enum_ov023_021dfb4c_1848 + i * 4));
            }
            return;
        }
        if (previousStep == nextStep) {
            return;
        }
    }
}
