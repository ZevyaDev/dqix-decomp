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
    int columnCount_1c_;
    unsigned int rowCount_20_;
    int trianglesOffset_24_;
    int cellTriangleCountsOffset_28_;
    int cellFirstIndicesOffset_2c_;
    int triangleIndicesOffset_30_;
    int unknown_34_;
    int triangleAttributesOffset_38_;
};

struct Struct_02015134_3 {
    struct Struct_02015134_4 *pHeader_0_;
    char *pTriangles_4_;
    char *pCellTriangleCounts_8_;
    char *pCellFirstIndices_c_;
    char *pTriangleIndices_10_;
    char *pTriangleAttributes_14_;
    int boundsMaxX_18_;
    int boundsMaxY_1c_;
    int boundsMaxZ_20_;
    int boundsMinX_24_;
    int boundsMinY_28_;
    int boundsMinZ_2c_;
    int unknown_30_[6];
    int cellCount_48_;
};

// USA: InitBMDJCollision_0204bf44
extern "C" ARM void InitBMDJCollision_0204bf44(Struct_02015134_3* collision, void* allocator, Struct_02015134_4* collisionFileData, unsigned int) {
    collision->pHeader_0_ = collisionFileData;
    collision->pTriangles_4_ = (char*)collisionFileData + collision->pHeader_0_->trianglesOffset_24_;
    collision->pCellTriangleCounts_8_ = (char*)collisionFileData + collision->pHeader_0_->cellTriangleCountsOffset_28_;
    collision->pCellFirstIndices_c_ = (char*)collisionFileData + collision->pHeader_0_->cellFirstIndicesOffset_2c_;
    collision->pTriangleIndices_10_ = (char*)collisionFileData + collision->pHeader_0_->triangleIndicesOffset_30_;
    if (collision->pHeader_0_->unknown_0_ == 3) {
        collision->pTriangleAttributes_14_ = (char*)collisionFileData + collision->pHeader_0_->triangleAttributesOffset_38_;
    }
    collision->boundsMinX_24_ = collision->pHeader_0_->boundsMinX_8_ << collision->pHeader_0_->scaleShift_4_;
    collision->boundsMinY_28_ = collision->pHeader_0_->boundsMinY_a_ << collision->pHeader_0_->scaleShift_4_;
    collision->boundsMinZ_2c_ = collision->pHeader_0_->boundsMinZ_c_ << collision->pHeader_0_->scaleShift_4_;
    collision->boundsMaxX_18_ = collision->pHeader_0_->boundsMaxX_e_ << collision->pHeader_0_->scaleShift_4_;
    collision->boundsMaxY_1c_ = collision->pHeader_0_->boundsMaxY_10_ << collision->pHeader_0_->scaleShift_4_;
    collision->boundsMaxZ_20_ = collision->pHeader_0_->boundsMaxZ_12_ << collision->pHeader_0_->scaleShift_4_;
    collision->cellCount_48_ = collision->pHeader_0_->columnCount_1c_ * collision->pHeader_0_->rowCount_20_ + (collision->pHeader_0_->rowCount_20_ >> 1);
}
