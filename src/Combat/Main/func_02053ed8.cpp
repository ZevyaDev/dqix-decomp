#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02039df4;
struct Vector3i;

// USA: SavePartyMemberPlacement_02053ed8
extern "C" ARM void SavePartyMemberPlacement_02053ed8(void* member) {
#if defined(jpn)
    enum { Enum_02053ed8_348 = 0x150 };
#else
    enum { Enum_02053ed8_348 = 0x15c };
#endif
    *(int*)((char*)member + Enum_02053ed8_348) = ((Object3D*)((struct Struct_02039df4*)member))->GetField06();
    *(Vector3i*)((int*)((char*)member + Enum_02053ed8_348 + 4)) = *(Vector3i const*)((int*)((char*)member + 0x44));
    *(Vector3i*)((int*)((char*)member + Enum_02053ed8_348 + 0x10)) = *(Vector3i const*)((int*)((char*)member + 0x50));
}
