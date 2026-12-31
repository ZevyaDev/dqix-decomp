#include <globaldefs.h>
#include "Graphics/Vector.h"

struct Struct_0204c030_6 {
    int x_0_;
    int y_4_;
    int z_8_;
};
extern "C" void SetBoundingBoxCorner_0204c608(Struct_0204c030_6* corner, int x, int y, int z);

struct Struct_0204c030_3 {
    Struct_0204c030_6 maxCorner_0_;
    Struct_0204c030_6 minCorner_c_;
};

struct Struct_0204c030_4 {
    int unknown_0_;
    int scaleShift_4_;
    short boundsMinX_8_;
    short unknown_a_;
    short boundsMinZ_c_;
    char unknown_e_[0x18 - 0x0e];
    short cellSize_18_;
    unsigned int columnCount_1c_;
    unsigned int rowCount_20_;
};

struct Struct_0204c030_5 {
    union {
        Vector3s verticesAndNormal_0_[4];
        short coordinates_0_[12];
    };
    unsigned char minXIndex_18_0_ : 4;
    unsigned char minYIndex_18_4_ : 4;
    unsigned char minZIndex_19_0_ : 4;
    unsigned char maxXIndex_19_4_ : 4;
    unsigned char maxYIndex_1a_0_ : 4;
    unsigned char maxZIndex_1a_4_ : 4;
    unsigned char isVisited_1b_0_ : 1;
    unsigned char triangleAttributeIndex_1b_1_ : 7;

    short inline_0204c030_7() const { return coordinates_0_[minXIndex_18_0_]; }
    short inline_0204c030_8() const { return coordinates_0_[minYIndex_18_4_]; }
    short inline_0204c030_9() const { return coordinates_0_[minZIndex_19_0_]; }
    short inline_0204c030() const { return coordinates_0_[maxXIndex_19_4_]; }
    short inline_0204c030_2() const { return coordinates_0_[maxYIndex_1a_0_]; }
    short inline_0204c030_3() const { return coordinates_0_[maxZIndex_1a_4_]; }
    void inline_0204c030_4(Struct_0204c030_6* arg0) const { SetBoundingBoxCorner_0204c608(arg0, inline_0204c030_7(), inline_0204c030_8(), inline_0204c030_9()); }
    void inline_0204c030_5(Struct_0204c030_6* arg0) const { SetBoundingBoxCorner_0204c608(arg0, inline_0204c030(), inline_0204c030_2(), inline_0204c030_3()); }
    Struct_0204c030_3 inline_0204c030_6() const {
        Struct_0204c030_3 var0;
        inline_0204c030_4(&var0.minCorner_c_);
        inline_0204c030_5(&var0.maxCorner_0_);
        return var0;
    }
};

struct Struct_0204c030 {
    Struct_0204c030_4* pHeader_0_;
    Struct_0204c030_5* pTriangles_4_;
    unsigned char* pCellTriangleCounts_8_;
    unsigned short* pCellFirstIndices_c_;
    unsigned short* pTriangleIndices_10_;
    int unknown_14_;
    Struct_0204c030_3 bounds_18_;
    Vector3i origin_30_;
    Vector3i rotation_3c_;
    unsigned int cellCount_48_;
};

struct Struct_0204c030_2 {
    Vector3s triangles_0_[96][4];
    int triangleCount_900_;
    int scale_904_;
    Vector3i origin_908_;
    Vector3i rotation_914_;
    unsigned char triangleAttributeIndices_920_[96];
};

extern "C" bool AreBoundingBoxesOverlapping_0203109c(const Struct_0204c030_3* box, const Struct_0204c030_3* otherBox);

// USA: CollectCollisionTrianglesInBox_0204c030
extern "C" ARM int CollectCollisionTrianglesInBox_0204c030(Struct_0204c030* collision, Struct_0204c030_2* packedTriangles, Struct_0204c030_3 searchBox) {
    static int sLastTotal;
    Struct_0204c030_5* visitedTriangles[192];
    Vector3fix_Subtract((Vector3i*)&searchBox.minCorner_c_, &collision->origin_30_, (Vector3i*)&searchBox.minCorner_c_);
    Vector3fix_Subtract((Vector3i*)&searchBox.maxCorner_0_, &collision->origin_30_, (Vector3i*)&searchBox.maxCorner_0_);
    if (!AreBoundingBoxesOverlapping_0203109c(&searchBox, &collision->bounds_18_)) return 0;
    searchBox.minCorner_c_.x_0_ >>= collision->pHeader_0_->scaleShift_4_;
    searchBox.minCorner_c_.y_4_ >>= collision->pHeader_0_->scaleShift_4_;
    searchBox.minCorner_c_.z_8_ >>= collision->pHeader_0_->scaleShift_4_;
    searchBox.maxCorner_0_.x_0_ >>= collision->pHeader_0_->scaleShift_4_;
    searchBox.maxCorner_0_.y_4_ >>= collision->pHeader_0_->scaleShift_4_;
    searchBox.maxCorner_0_.z_8_ >>= collision->pHeader_0_->scaleShift_4_;
    int searchedCells[7] = {0, 1, 2, 3, 4, 5, 6};
    int searchedCellCount = 0;
    int centerX = (searchBox.maxCorner_0_.x_0_ + searchBox.minCorner_c_.x_0_) / 2;
    int centerZ = (searchBox.maxCorner_0_.z_8_ + searchBox.minCorner_c_.z_8_) / 2;
    if (collision->cellCount_48_ <= 7) {
        searchedCellCount = collision->cellCount_48_;
    } else {
        int row = (int)((float)fix32_Divide(centerZ - collision->pHeader_0_->boundsMinZ_c_, collision->pHeader_0_->cellSize_18_) / 4096.0f);
        if (row >= 0 && row < collision->pHeader_0_->rowCount_20_) {
            bool isInGrid = false;
            if (row % 2 == 0) {
                int column = (int)((float)fix32_Divide(centerX - collision->pHeader_0_->boundsMinX_8_, collision->pHeader_0_->cellSize_18_) / 4096.0f);
                if (column >= 0 && column < collision->pHeader_0_->columnCount_1c_) isInGrid = true;
                if (isInGrid) {
                    int cellIndex = row * collision->pHeader_0_->columnCount_1c_ + column + row / 2;
                    unsigned int columnCount = collision->pHeader_0_->columnCount_1c_;
                    searchedCells[searchedCellCount++] = cellIndex;
                    if (row > 0) {
                        searchedCells[searchedCellCount++] = cellIndex - collision->pHeader_0_->columnCount_1c_;
                        searchedCells[searchedCellCount++] = cellIndex - collision->pHeader_0_->columnCount_1c_ - 1;
                    }
                    if (row < collision->pHeader_0_->rowCount_20_ - 1) {
                        searchedCells[searchedCellCount++] = cellIndex + collision->pHeader_0_->columnCount_1c_;
                        searchedCells[searchedCellCount++] = cellIndex + collision->pHeader_0_->columnCount_1c_ + 1;
                    }
                    if (column > 0) searchedCells[searchedCellCount++] = cellIndex - 1;
                    if (column < columnCount - 1) searchedCells[searchedCellCount++] = cellIndex + 1;
                }
            } else {
                int shiftedColumn = (int)((float)fix32_Divide(centerX - collision->pHeader_0_->boundsMinX_8_ + collision->pHeader_0_->cellSize_18_ / 2, collision->pHeader_0_->cellSize_18_) / 4096.0f);
                if (shiftedColumn >= 0 && shiftedColumn < collision->pHeader_0_->columnCount_1c_ + 1) isInGrid = true;
                if (isInGrid) {
                    int shiftedCellIndex = row * collision->pHeader_0_->columnCount_1c_ + shiftedColumn + row / 2;
                    unsigned int evenRowColumnCount = collision->pHeader_0_->columnCount_1c_;
                    searchedCells[searchedCellCount++] = shiftedCellIndex;
                    if (row > 0) {
                        if (shiftedColumn > 0) searchedCells[searchedCellCount++] = shiftedCellIndex - evenRowColumnCount - 1;
                        if (shiftedColumn < evenRowColumnCount) searchedCells[searchedCellCount++] = shiftedCellIndex - evenRowColumnCount;
                    }
                    if (row < collision->pHeader_0_->rowCount_20_ - 1) {
                        if (shiftedColumn > 0) searchedCells[searchedCellCount++] = shiftedCellIndex + evenRowColumnCount;
                        if (shiftedColumn < evenRowColumnCount) searchedCells[searchedCellCount++] = shiftedCellIndex + evenRowColumnCount + 1;
                    }
                    if (shiftedColumn > 0) searchedCells[searchedCellCount++] = shiftedCellIndex - 1;
                    if (shiftedColumn < evenRowColumnCount) searchedCells[searchedCellCount++] = shiftedCellIndex + 1;
                }
            }
        }
    }
    int visitedCount = 0;
    int triangleCount = 0;
    for (int i = 0; i < searchedCellCount; i++) {
        int searchedCell = searchedCells[i];
        int cellTriangleCount = collision->pCellTriangleCounts_8_[searchedCell];
        int cellFirstIndex = collision->pCellFirstIndices_c_[searchedCell];
        for (int j = 0; j < cellTriangleCount; j++) {
            Struct_0204c030_5* triangle = &collision->pTriangles_4_[collision->pTriangleIndices_10_[cellFirstIndex + j]];
            if (!triangle->isVisited_1b_0_) {
                triangle->isVisited_1b_0_ = 1;
                visitedTriangles[visitedCount++] = triangle;
                if (visitedCount == 192) break;
                Struct_0204c030_3 triangleBox = triangle->inline_0204c030_6();
                if (AreBoundingBoxesOverlapping_0203109c(&triangleBox, &searchBox)) {
                    Vector3fix16Copy(&packedTriangles->triangles_0_[triangleCount][0], &triangle->verticesAndNormal_0_[0]);
                    Vector3fix16Copy(&packedTriangles->triangles_0_[triangleCount][1], &triangle->verticesAndNormal_0_[1]);
                    Vector3fix16Copy(&packedTriangles->triangles_0_[triangleCount][2], &triangle->verticesAndNormal_0_[2]);
                    Vector3fix16Copy(&packedTriangles->triangles_0_[triangleCount][3], &triangle->verticesAndNormal_0_[3]);
                    if (collision->pHeader_0_->unknown_0_ == 3) packedTriangles->triangleAttributeIndices_920_[triangleCount] = triangle->triangleAttributeIndex_1b_1_;
                    triangleCount++;
                    packedTriangles->triangleCount_900_ = triangleCount;
                    if (triangleCount == 96) break;
                }
            }
        }
        if (triangleCount == 96) break;
    }
    for (int i = 0; i < visitedCount; i++) visitedTriangles[i]->isVisited_1b_0_ = 0;
    if (sLastTotal != triangleCount) sLastTotal = triangleCount;
    packedTriangles->scale_904_ = 1 << collision->pHeader_0_->scaleShift_4_;
    packedTriangles->origin_908_ = collision->origin_30_;
    packedTriangles->rotation_914_ = collision->rotation_3c_;
    return triangleCount;
}
