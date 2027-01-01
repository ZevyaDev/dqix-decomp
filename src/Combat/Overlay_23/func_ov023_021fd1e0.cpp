#include <globaldefs.h>

struct Struct_ov011_02186548 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short textureNodeId_a_;
    char unknown_c_[4];
    int pFileName_10_;
    char unknown_14_[0xc];
    int unknown_20_;
    int unknown_24_;
    unsigned char unknown_28_;
    unsigned char unknown_29_;
};

struct Struct_ov011_02186548_2 { int fontSetId_0_, nextFontSetId_4_; };
struct Struct_ov011_02186548_3 { unsigned char isPackArchive_0_, isNextPackArchive_1_; };

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void*);

// USA: InitFontLoadMenuObject_ov023_021fd1e0
extern "C" ARM int InitFontLoadMenuObject_ov023_021fd1e0(struct Struct_ov011_02186548* object, int menu, int id, int heapId, struct Struct_ov011_02186548_2* fontSetIds, struct Struct_ov011_02186548_3* packArchiveFlags) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 0xd;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->unknown_20_ = fontSetIds->fontSetId_0_;
    object->unknown_24_ = fontSetIds->nextFontSetId_4_;
    object->unknown_28_ = packArchiveFlags->isPackArchive_0_;
    object->unknown_29_ = packArchiveFlags->isNextPackArchive_1_;
    return 1;
}
