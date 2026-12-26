#include <globaldefs.h>

struct Struct_02015134_4 {
    int unknown_0_;
    int scaleShift_4_;
    short boundsMinX_8_;
    short boundsMinY_a_;
    short boundsMinZ_c_;
    short boundsMaxX_e_;
    short boundsMaxY_10_;
    short boundsMaxZ_12_;
    int unknown_14_;
    int unknown_18_;
    int cellColumnCount_1c_;
    unsigned int cellRowCount_20_;
    int trianglesOffset_24_;
    int cellTriangleCountsOffset_28_;
    int cellFirstIndicesOffset_2c_;
    int triangleIndicesOffset_30_;
    int unknown_34_;
    int unknown_38_;
};

struct Struct_02015134_3 {
    struct Struct_02015134_4 *pHeader_0_;
    char *pTriangles_4_;
    char *pCellTriangleCounts_8_;
    char *pCellFirstIndices_c_;
    char *pTriangleIndices_10_;
    char *unknown_14_;
    int boundsMaxX_18_;
    int boundsMaxY_1c_;
    int boundsMaxZ_20_;
    int boundsMinX_24_;
    int boundsMinY_28_;
    int boundsMinZ_2c_;
    int unknown_30_[6];
    int cellCount_48_;
};

// USA: func_0204bf44
extern "C" ARM void func_0204bf44(Struct_02015134_3* arg0, void* arg1, Struct_02015134_4* arg2, unsigned int) {
    arg0->pHeader_0_ = arg2;
    arg0->pTriangles_4_ = (char*)arg2 + arg0->pHeader_0_->trianglesOffset_24_;
    arg0->pCellTriangleCounts_8_ = (char*)arg2 + arg0->pHeader_0_->cellTriangleCountsOffset_28_;
    arg0->pCellFirstIndices_c_ = (char*)arg2 + arg0->pHeader_0_->cellFirstIndicesOffset_2c_;
    arg0->pTriangleIndices_10_ = (char*)arg2 + arg0->pHeader_0_->triangleIndicesOffset_30_;
    if (arg0->pHeader_0_->unknown_0_ == 3) {
        arg0->unknown_14_ = (char*)arg2 + arg0->pHeader_0_->unknown_38_;
    }
    arg0->boundsMinX_24_ = arg0->pHeader_0_->boundsMinX_8_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->boundsMinY_28_ = arg0->pHeader_0_->boundsMinY_a_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->boundsMinZ_2c_ = arg0->pHeader_0_->boundsMinZ_c_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->boundsMaxX_18_ = arg0->pHeader_0_->boundsMaxX_e_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->boundsMaxY_1c_ = arg0->pHeader_0_->boundsMaxY_10_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->boundsMaxZ_20_ = arg0->pHeader_0_->boundsMaxZ_12_ << arg0->pHeader_0_->scaleShift_4_;
    arg0->cellCount_48_ = arg0->pHeader_0_->cellColumnCount_1c_ * arg0->pHeader_0_->cellRowCount_20_ + (arg0->pHeader_0_->cellRowCount_20_ >> 1);
}
