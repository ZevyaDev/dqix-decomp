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
    unsigned int state_1c_;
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
    unsigned char isCursorWrapped_60_;
    unsigned char isConfirmSoundEnabled_61_;
    unsigned char unknown_62_;
};

// USA: InitMenuGrid_ov023_021f8cf4
extern "C" ARM int InitMenuGrid_ov023_021f8cf4(struct Struct_ov023_021f8cf4* grid, void* menu, int id, int heapId, int rowCount, int columnCount) {
    InitMenuObjectBase_ov023_021f6ed8(grid);
    grid->type_4_ = 7;
    grid->id_6_ = id;
    grid->heapId_8_ = heapId;
    grid->unknown_a_ = 0;
    grid->unknown_10_ = 0;
    grid->rowCount_24_ = rowCount;
    grid->columnCount_26_ = columnCount;
    grid->cursorRow_28_ = 0;
    grid->cursorColumn_2a_ = 0;
    grid->cursorOffsetX_2c_ = 0;
    grid->cursorOffsetY_30_ = 0;
    grid->cursorOffsetZ_34_ = 0;
    grid->isCursorUpdatePending_38_ = 1;
    grid->state_1c_ = 2;

    void* heap = func_ov011_021845f8(menu, grid->heapId_8_);
    if (heap == NULL) {
        return 0;
    }

    int cellsSize = columnCount * (rowCount * 2);
    SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
    grid->pCells_20_ = allocator->Allocate(cellsSize);
    if (grid->pCells_20_ == NULL) {
        return 0;
    }
    memset(grid->pCells_20_, 0, cellsSize);

    unsigned short* entryOrCallbackIdsAndPage = (unsigned short*)((char*)grid + 0x3c);
    entryOrCallbackIdsAndPage[0] = 0;
    entryOrCallbackIdsAndPage[1] = 0;
    entryOrCallbackIdsAndPage[2] = 0;
    entryOrCallbackIdsAndPage[3] = 0;
    entryOrCallbackIdsAndPage[4] = 0;
    entryOrCallbackIdsAndPage[5] = 0;
    entryOrCallbackIdsAndPage[6] = 0;
    entryOrCallbackIdsAndPage[7] = 0;
    entryOrCallbackIdsAndPage[8] = 0;
    entryOrCallbackIdsAndPage[9] = 0;
    entryOrCallbackIdsAndPage[10] = 0;
    entryOrCallbackIdsAndPage[11] = 0;
    entryOrCallbackIdsAndPage[12] = 0;
    entryOrCallbackIdsAndPage[13] = 0;
    entryOrCallbackIdsAndPage[14] = 0;
    entryOrCallbackIdsAndPage[15] = 0;

    gMenuDirectionRepeatTimer_ov023_021fff24 = 0x1f4;

    entryOrCallbackIdsAndPage[16] = 0;

    grid->pageCount_5e_ = 1;
    grid->isCursorWrapped_60_ = 1;
    grid->isConfirmSoundEnabled_61_ = 1;
    grid->unknown_62_ = 0;
    return 1;
}
