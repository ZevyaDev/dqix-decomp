#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "World/ZoneTerrain.h"
#include "World/Bounds3D.h"
#include "Graphics/Vector.h"

// USA: GetMoveEndStoppedByWalls_02019210
extern "C" ARM Vector3fix GetMoveEndStoppedByWalls_02019210(Zone3D* zone, const Vector3fix* position,
                                       const Vector3fix* movement, int sphereRadius) {
    Vector3fix movedPosition;
    Vector3fix_Add(position, movement, &movedPosition);
    Vector3fix_Length(movement);

    BoundingBox_02018fbc searchBox;
    if (movedPosition.x < position->x) {
        searchBox.maxCorner_0_.x = position->x;
        searchBox.minCorner_c_.x = movedPosition.x;
    } else {
        searchBox.maxCorner_0_.x = movedPosition.x;
        searchBox.minCorner_c_.x = position->x;
    }
    if (movedPosition.y < position->y) {
        searchBox.maxCorner_0_.y = position->y;
        searchBox.minCorner_c_.y = movedPosition.y;
    } else {
        searchBox.maxCorner_0_.y = movedPosition.y;
        searchBox.minCorner_c_.y = position->y;
    }
    if (movedPosition.z < position->z) {
        searchBox.maxCorner_0_.z = position->z;
        searchBox.minCorner_c_.z = movedPosition.z;
    } else {
        searchBox.maxCorner_0_.z = movedPosition.z;
        searchBox.minCorner_c_.z = position->z;
    }

    Vector3fix startPosition = *position;
    Vector3fix endPosition;
    Vector3fix_Add(position, movement, &endPosition);
    if (sphereRadius > 0) {
        Vector3fix endDirection;
        Vector3fix_Normalize(&endPosition, &endDirection);
        Vector3fix radiusOffset;
        Vector3fixMultiplyScalar(&endDirection, sphereRadius, &radiusOffset);
        Vector3fix_Add(&endPosition, &radiusOffset, &endPosition);
    }

    int grottoTile;
    if (zone->isInMainGrottoFloor_23b8_) {
        grottoTile = (int)(((float)(position->x + 0x4000) / 4096.0f) / 8.0f)
             + ((int)(((float)(position->z + 0x4000) / 4096.0f) / 8.0f) << 4);
    }

    for (int i = 0; i < zone->unknown_82c_; i++) {
        if (!zone->isInMainGrottoFloor_23b8_ || grottoTile == i) {
            Struct_02018fbc_3 packedTriangles;
            Struct_02018fbc_2 triangles[96];
            int triangleCount = GetCollisionTriangles_02017d90(zone, i, &packedTriangles, searchBox, 0);
            if (triangleCount > 0) {
                Struct_02018fbc_2* triangle = triangles;
                int scale;
                for (int j = 0; j < triangleCount; j++, triangle++) {
                    scale = packedTriangles.scale_904_ << 12;
                    UnpackCollisionTriangle_02031188(triangle, &packedTriangles.triangles_0_[j][0]);
                    Vector3fixMultiplyScalar(&triangle->firstVertex_0_, scale, &triangle->firstVertex_0_);
                    Vector3fixMultiplyScalar(&triangle->secondVertex_c_, scale, &triangle->secondVertex_c_);
                    Vector3fixMultiplyScalar(&triangle->thirdVertex_18_, scale, &triangle->thirdVertex_18_);
                }
                Vector3fix segmentStart = startPosition;
                Vector3fix segmentEnd = endPosition;
                Vector3fix_Subtract(&startPosition, &packedTriangles.origin_908_, &segmentStart);
                Vector3fix_Subtract(&endPosition, &packedTriangles.origin_908_, &segmentEnd);
                Vector3fix hitPoint;
                if (FindHighestWallTriangleHit_020319d8(triangles, triangleCount, &segmentStart, &segmentEnd, &hitPoint) >= 0) {
                    if (PushSphereOutOfWalls_020315b8(triangles, triangleCount, &hitPoint, sphereRadius, &hitPoint, 0) >= 0) {
                        Vector3fix_Add(&hitPoint, &packedTriangles.origin_908_, &endPosition);
                        movedPosition = endPosition;
                    }
                }
            }
        }
    }
    return movedPosition;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
