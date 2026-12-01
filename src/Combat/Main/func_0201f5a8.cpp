#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};
extern "C" void AddMinimapPiece_02027910(void*, int, int, int, int);

struct Struct_020fdc4c_4 {
    int unknown_0_;
    int unknown_4_;
    void* unknown_8_;

#if !defined(jpn)
    int unknown_c_;
#endif
    void* pSubScreenDisplay_10_;
};
extern struct Struct_020fdc4c_4 data_020fdc4c;

struct Struct_0201f5a8 {
    struct Struct_0201c1c8 idParam_0_;
    struct Struct_0201c1c8 imageIdParam_8_;
    struct Struct_0201c1c8 xParam_10_;
    struct Struct_0201c1c8 yParam_18_;
};

// USA: RunAddMinimapPieceCommand_0201f5a8
extern "C" ARM int RunAddMinimapPieceCommand_0201f5a8(struct Struct_0201f5a8* params) {
    int id = ((Script::Parameter*)&params->idParam_0_)->ToInt();
    int imageId = ((Script::Parameter*)&params->imageIdParam_8_)->ToInt();
    int x = ((Script::Parameter*)&params->xParam_10_)->ToInt();
    int y = ((Script::Parameter*)&params->yParam_18_)->ToInt();
    AddMinimapPiece_02027910((void*)data_020fdc4c.pSubScreenDisplay_10_, id, imageId, x, y);
    return 1;
}
