#include <globaldefs.h>
#include <World/Object3D.h>

static inline fix32_t inline_ov023_021e5e68(fix32_t arg0, fix32_t arg1)
{
    return (fix32_t)(((int64_t)arg0 * arg1 + 0x800) >> 12);
}

enum
{
    Enum_ov023_021e5e68_0,
    Enum_ov023_021e5e68_1,
    Enum_ov023_021e5e68_2,
    Enum_ov023_021e5e68_3,
    Enum_ov023_021e5e68_4,
    Enum_ov023_021e5e68_5,
    Enum_ov023_021e5e68_6,
    Enum_ov023_021e5e68_7,
    Enum_ov023_021e5e68_8,
    Enum_ov023_021e5e68_9
};

struct Struct_ov023_021e5e68
{
    Object3D partObjects_0_[10];
};

// USA: SetCharacterModelScale_ov023_021e5e68
extern "C" ARM void SetCharacterModelScale_ov023_021e5e68(Struct_ov023_021e5e68* characterModel, int widthScale, int heightScale)
{
    fix32_t horizontalScale = inline_ov023_021e5e68(heightScale, widthScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_0].SetScale(horizontalScale, heightScale, horizontalScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_6].SetScale(horizontalScale, heightScale, horizontalScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_1].SetScale(horizontalScale, heightScale, horizontalScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_5].SetScale(horizontalScale, heightScale, horizontalScale);

    short inverseHorizontalScale = fix32_Divide(0x1000, horizontalScale);
    short inverseHeightScale = fix32_Divide(0x1000, heightScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_8].SetScale(inverseHorizontalScale, inverseHeightScale, inverseHorizontalScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_9].SetScale(inverseHorizontalScale, inverseHeightScale, inverseHorizontalScale);

    short counterScaleX = inline_ov023_021e5e68(inverseHorizontalScale, 0x1000);
    short counterScaleY = inline_ov023_021e5e68(inverseHeightScale, 0x1000);
    short counterScaleZ = inline_ov023_021e5e68(0x1000, inverseHorizontalScale);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_2].SetScale(counterScaleX, counterScaleY, counterScaleZ);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_3].SetScale(counterScaleX, counterScaleY, counterScaleZ);
    characterModel->partObjects_0_[Enum_ov023_021e5e68_7].SetScale(counterScaleX, counterScaleY, counterScaleZ);
}
