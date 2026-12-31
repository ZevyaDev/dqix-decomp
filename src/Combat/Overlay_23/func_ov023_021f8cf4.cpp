#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);

extern int gMenuDirectionRepeatTimer_ov023_021fff24;

struct Struct_ov023_021f8cf4 {
    char unknown_0_[0x4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[0x10 - 0xc];
    unsigned int unknown_10_;
    char unknown_14_[0x1c - 0x14];
    unsigned int unknown_1c_;
    void* pCells_20_;
    unsigned short rowCount_24_;
    unsigned short columnCount_26_;
    unsigned short cursorRow_28_;
    unsigned short cursorColumn_2a_;
    unsigned int cursorOffsetX_2c_;
    unsigned int cursorOffsetY_30_;
    unsigned int cursorOffsetZ_34_;
    unsigned int isCursorUpdatePending_38_;
    char unknown_3c_[0x5e - 0x3c];
    unsigned short pageCount_5e_;
    unsigned char unknown_60_;
    unsigned char unknown_61_;
    unsigned char isXConfirm_62_;
};

// USA: func_ov023_021f8cf4
extern "C" ARM int func_ov023_021f8cf4(struct Struct_ov023_021f8cf4* arg0, void* arg1, int arg2, int arg3, int arg4, int arg5) {
    InitMenuObjectBase_ov023_021f6ed8(arg0);
    arg0->type_4_ = 7;
    arg0->id_6_ = arg2;
    arg0->heapId_8_ = arg3;
    arg0->unknown_a_ = 0;
    arg0->unknown_10_ = 0;
    arg0->rowCount_24_ = arg4;
    arg0->columnCount_26_ = arg5;
    arg0->cursorRow_28_ = 0;
    arg0->cursorColumn_2a_ = 0;
    arg0->cursorOffsetX_2c_ = 0;
    arg0->cursorOffsetY_30_ = 0;
    arg0->cursorOffsetZ_34_ = 0;
    arg0->isCursorUpdatePending_38_ = 1;
    arg0->unknown_1c_ = 2;

    void* var0 = func_ov011_021845f8(arg1, arg0->heapId_8_);
    if (var0 == NULL) {
        return 0;
    }

    int var1 = arg5 * (arg4 * 2);
    SafeAllocator* var2 = (SafeAllocator*)((char*)var0 + 4);
    arg0->pCells_20_ = var2->Allocate(var1);
    if (arg0->pCells_20_ == NULL) {
        return 0;
    }
    memset(arg0->pCells_20_, 0, var1);

    unsigned short* var3 = (unsigned short*)((char*)arg0 + 0x3c);
    var3[0] = 0;
    var3[1] = 0;
    var3[2] = 0;
    var3[3] = 0;
    var3[4] = 0;
    var3[5] = 0;
    var3[6] = 0;
    var3[7] = 0;
    var3[8] = 0;
    var3[9] = 0;
    var3[10] = 0;
    var3[11] = 0;
    var3[12] = 0;
    var3[13] = 0;
    var3[14] = 0;
    var3[15] = 0;

    gMenuDirectionRepeatTimer_ov023_021fff24 = 0x1f4;

    var3[16] = 0;

    arg0->pageCount_5e_ = 1;
    arg0->unknown_60_ = 1;
    arg0->unknown_61_ = 1;
    arg0->isXConfirm_62_ = 0;
    return 1;
}
