#include <globaldefs.h>

#if defined(jpn)
#define func_020c54a4 func_020c6f70
#endif

struct Struct_ov009_02188454 { unsigned int unknown_0_, unknown_4_, unknown_8_; };

struct Struct_ov023_021fcc68_3 { unsigned int rotation_0_[3]; };
struct Struct_ov023_021fcc68 { struct Struct_ov023_021fcc68_3 rotation_0_; };
struct Struct_ov023_021fcc68_2 { unsigned char unknown_0_[0x864]; unsigned char shownModelIndex_864_0_ : 1; };
extern "C" void GetCharacterModelRotation_ov023_021e613c(struct Struct_ov023_021fcc68* rotation, void* characterModel);
int fix32ReduceAngle0To2Pi(int angle);
extern "C" void func_020c54a4(int isEnabled, unsigned int type, unsigned int depthShift, unsigned short offset);
extern "C" void SetCharacterModelRotation_ov023_021e6088(void* characterModel, struct Struct_ov009_02188454* rotation);

// USA: RotateMenuCharacterModelLeft_ov023_021fcc68
extern "C" ARM void RotateMenuCharacterModelLeft_ov023_021fcc68(void* modelObject) {
    func_020c54a4(0, 0, 0, 0);
    unsigned int shownModelIndex = ((struct Struct_ov023_021fcc68_2*)((char*)modelObject + 0x1000))->shownModelIndex_864_0_;
    void* characterModel = (char*)modelObject + 0x20 + shownModelIndex * 0xc20;
    struct Struct_ov023_021fcc68 newRotation;
    struct Struct_ov023_021fcc68 rotation;
    GetCharacterModelRotation_ov023_021e613c(&rotation, characterModel);
    newRotation.rotation_0_ = rotation.rotation_0_;
    newRotation.rotation_0_.rotation_0_[1] = newRotation.rotation_0_.rotation_0_[1] + 0x199u;
    newRotation.rotation_0_.rotation_0_[1] = fix32ReduceAngle0To2Pi(newRotation.rotation_0_.rotation_0_[1]);
    SetCharacterModelRotation_ov023_021e6088(characterModel, (struct Struct_ov009_02188454*)&newRotation);
}
