#include <globaldefs.h>

struct Struct_020311e8 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct CollisionTriangle_02031188_2 {
    Struct_020311e8 firstVertex_0_;
    Struct_020311e8 secondVertex_c_;
    Struct_020311e8 thirdVertex_18_;
    Struct_020311e8 normal_24_;
};

struct PackedTriangle_02031188 {
    short components_0_[12];
};

extern "C" ARM void func_020311e8(Struct_020311e8* arg0, int arg1, int arg2, int arg3);

// USA: UnpackCollisionTriangle_02031188
extern "C" ARM void UnpackCollisionTriangle_02031188(CollisionTriangle_02031188_2* triangle, PackedTriangle_02031188* packedTriangle) {
    func_020311e8(&triangle->normal_24_, packedTriangle->components_0_[9], packedTriangle->components_0_[10], packedTriangle->components_0_[11]);
    func_020311e8(&triangle->firstVertex_0_, packedTriangle->components_0_[0], packedTriangle->components_0_[1], packedTriangle->components_0_[2]);
    func_020311e8(&triangle->secondVertex_c_, packedTriangle->components_0_[3], packedTriangle->components_0_[4], packedTriangle->components_0_[5]);
    func_020311e8(&triangle->thirdVertex_18_, packedTriangle->components_0_[6], packedTriangle->components_0_[7], packedTriangle->components_0_[8]);
}
