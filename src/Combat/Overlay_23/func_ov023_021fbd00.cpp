#include <globaldefs.h>

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void*);
extern "C" void* func_ov011_021845f8(void*, int);
extern "C" void InitItemInfoPanel_ov023_021dc134(void*, int, int);
extern "C" void AllocateItemInfoPanelBuffers_ov023_021dbfd0(void*, void*);

struct Struct_ov023_021fbd00 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    char unknown_a_[0x16];
    char itemInfoPanel_20_[0x48];
    int pItemTable_68_;
#if defined(jpn)
    char unknown_6c_[0x6a4];
#else
    char unknown1_6c_[0x728];
#endif
    unsigned short panelFlags_794_;
    char unknown_796_[2];
    unsigned char backgroundKind_798_;
};

// USA: InitItemInfoPanelMenuObject_ov023_021fbd00
extern "C" ARM int InitItemInfoPanelMenuObject_ov023_021fbd00(Struct_ov023_021fbd00* object, void* menu, unsigned short id, unsigned short heapId, int panelFlags, int itemTable, unsigned char backgroundKind) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 0x10;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    void* heap = func_ov011_021845f8(menu, object->heapId_8_);
    if (heap == NULL) return 0;
    InitItemInfoPanel_ov023_021dc134(object->itemInfoPanel_20_, -1, 0);
    object->panelFlags_794_ = object->panelFlags_794_ | (unsigned short)(panelFlags | 0x4000);
    AllocateItemInfoPanelBuffers_ov023_021dbfd0(object->itemInfoPanel_20_, (char*)heap + 4);
    object->pItemTable_68_ = itemTable;
    object->backgroundKind_798_ = backgroundKind;
    return 1;
}
