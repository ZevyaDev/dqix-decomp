#include <globaldefs.h>

struct Struct_ov011_0218563c_3 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short textureNodeId_a_;
    char unknown_c_[4];
    int pFileName_10_;
    char unknown_14_[0x14];
    int pArchiveFileName_28_;
    unsigned char genderMode_2c_;
};

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void*);
extern "C" int LoadStringListMenuObjectFile_ov023_021fa5a0(void*, int);

// USA: InitStringListMenuObject_ov023_021fa298
#if defined(jpn)
struct Struct_ov023_021f9724 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short textureNodeId_a_;
    char unknown_c_[4];
    int pFileName_10_;
    char unknown_14_[0x14];
    unsigned char genderMode_28_;
};

extern "C" ARM int InitStringListMenuObject_ov023_jpn_021f9724(struct Struct_ov023_021f9724* object, int menu, int id, int heapId, int fileName, int genderMode) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 4;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->textureNodeId_a_ = 0;
    object->pFileName_10_ = fileName;
    object->genderMode_28_ = genderMode;
    LoadStringListMenuObjectFile_ov023_021fa5a0(object, menu);
    return 1;
}
#else
extern "C" ARM int InitStringListMenuObject_ov023_021fa298(struct Struct_ov011_0218563c_3* object, int menu, int id, int heapId, int archiveFileName, int fileName, int genderMode) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 4;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->textureNodeId_a_ = 0;
    object->pArchiveFileName_28_ = archiveFileName;
    object->pFileName_10_ = fileName;
    object->genderMode_2c_ = genderMode;
    LoadStringListMenuObjectFile_ov023_021fa5a0(object, menu);
    return 1;
}
#endif
