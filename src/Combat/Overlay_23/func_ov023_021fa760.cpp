#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/OBJSpriteSet.h"

struct Struct_ov023_021fa760_2 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[4];
    int pFileName_10_;
    char unknown_14_[0xc];
    int pArchiveFileName_20_;
    char unknown_24_[0x50];
    unsigned char isSubScreen_74_;
    char unknown_75_[3];
    char objVRAMRange_78_[0x10];
};

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void LoadSpriteSetMenuObjectFile_ov023_021faa60(void* object, int menu);

// USA: InitSpriteSetMenuObject_ov023_021fa760
#if defined(jpn)
struct Struct_ov023_021fa760 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[4];
    int pFileName_10_;
    char unknown_14_[0xc];
    char unknown_20_[0x50];
    unsigned char isSubScreen_70_;
    char unknown_71_[3];
    char objVRAMRange_74_[0x10];
};

extern "C" ARM int InitSpriteSetMenuObject_ov023_021fa760(struct Struct_ov023_021fa760* object, int menu, int id, int heapId, int arg4, int arg5) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 0xa;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->unknown_a_ = 0;
    object->pFileName_10_ = arg4;
    ((OBJSpriteSet*)((char*)object + 0x20))->Reset();
    memset(object->objVRAMRange_74_, 0, 0x10);
    object->isSubScreen_70_ = arg5;
    LoadSpriteSetMenuObjectFile_ov023_021faa60(object, menu);
    return 1;
}
#else
extern "C" ARM int InitSpriteSetMenuObject_ov023_021fa760(struct Struct_ov023_021fa760_2* object, int menu, int id, int heapId, int arg4, int arg5, int isSubScreen) {
    InitMenuObjectBase_ov023_021f6ed8(object);
    object->type_4_ = 0xa;
    object->id_6_ = id;
    object->heapId_8_ = heapId;
    object->unknown_a_ = 0;
    object->pArchiveFileName_20_ = arg4;
    object->pFileName_10_ = arg5;
    ((OBJSpriteSet*)((char*)object + 0x24))->Reset();
    memset(object->objVRAMRange_78_, 0, 0x10);
    object->isSubScreen_74_ = isSubScreen;
    LoadSpriteSetMenuObjectFile_ov023_021faa60(object, menu);
    return 1;
}
#endif
