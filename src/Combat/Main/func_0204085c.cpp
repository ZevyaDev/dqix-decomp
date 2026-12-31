#include <globaldefs.h>
#if defined(jpn)
enum { Enum_0204085c_724 = 0x2c8 };
#else
enum { Enum_0204085c_724 = 0x2d4 };
#endif

struct Struct_0203cda8;
extern "C" void SetSpriteFacingInstantly_0203cda8(struct Struct_0203cda8* sprite, int angle);
extern "C" void SetObject3DRotation_0203db34(unsigned char* object, int x, int y, int z);

struct Struct_0203d028_16 {
    char unknown_0_[0x14];
    struct Struct_0203cda8* pSprite_14_;
    unsigned char* pModelObject_18_;
    unsigned char* pGameObject_1c_;
};

// USA: SetNPCRotation_0204085c
extern "C" ARM void SetNPCRotation_0204085c(struct Struct_0203d028_16* npc, int x, int y, int z) {
    struct Struct_0203cda8* sprite;
    unsigned char* object;
    sprite = npc->pSprite_14_;
    if (sprite != NULL) {
        *(int*)((char*)sprite + 0x10) = x;
        *(int*)((char*)sprite + 0x14) = y;
        *(int*)((char*)sprite + 0x18) = z;
        SetSpriteFacingInstantly_0203cda8(npc->pSprite_14_, y);
        return;
    }
    object = npc->pModelObject_18_;
    if (object != NULL) {
        SetObject3DRotation_0203db34(object, x, y, z);
        object = npc->pModelObject_18_;
        *(int*)(object + 0xb0) = y;
        return;
    }
    object = npc->pGameObject_1c_;
    if (object == NULL) {
        return;
    }
    SetObject3DRotation_0203db34(object, x, y, z);
    object = npc->pGameObject_1c_;
    *(int*)(object + Enum_0204085c_724) = y;
}
