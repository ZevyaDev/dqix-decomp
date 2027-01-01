#include <globaldefs.h>
#include "World/Object3D.h"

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

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void*);
extern "C" void LoadModelMenuObjectFile_ov023_021fd03c(void*, int);

// USA: InitModelMenuObject_ov023_021fcdd4
extern "C" ARM int InitModelMenuObject_ov023_021fcdd4(struct Struct_ov011_02186548* object, int menu, int id, int heapId, int textureNodeId, int fileName) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 0x14;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->textureNodeId_a_ = textureNodeId;
    object->pFileName_10_ = fileName;
    ((Object3D*)((char*)object + 0x20))->Initialize();
    LoadModelMenuObjectFile_ov023_021fd03c(object, menu);
    return 1;
}
