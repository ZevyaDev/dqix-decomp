#include <globaldefs.h>

struct Struct_02027910_2 {
    int unknown_0_;
    int imageIndex_4_;
    int x_8_;
    int y_c_;
};

struct Struct_02027910 {
    char unknown_0_[0x2c];
    Struct_02027910_2* pPieces_2c_;
    int pieceCount_30_;
};

struct Struct_020278a4_2;
extern "C" int FindMinimapImageIndex_020278a4(Struct_020278a4_2* subScreenDisplay, int imageId);

// USA: AddMinimapPiece_02027910
extern "C" ARM void AddMinimapPiece_02027910(Struct_02027910* subScreenDisplay, int arg1, int imageId, int x, int y) {
    subScreenDisplay->pPieces_2c_[subScreenDisplay->pieceCount_30_].unknown_0_ = arg1;
    subScreenDisplay->pPieces_2c_[subScreenDisplay->pieceCount_30_].imageIndex_4_ = FindMinimapImageIndex_020278a4((Struct_020278a4_2*)subScreenDisplay, imageId);
    subScreenDisplay->pPieces_2c_[subScreenDisplay->pieceCount_30_].x_8_ = x;
    subScreenDisplay->pPieces_2c_[subScreenDisplay->pieceCount_30_].y_c_ = y;
    subScreenDisplay->pieceCount_30_++;
}
