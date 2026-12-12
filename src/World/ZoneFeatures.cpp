#include "World/ZoneWarpScript.h"
#include "World/ZoneFeatures.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "Resource/Script.h"
#include "GameState/GameState.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_02011584 func_020112f4
#endif

extern Script::OpcodeLookupEntry data_020ef388[];

extern "C"
{
    extern "C" void* func_02011584(GameState*);
    void _ZN15Struct_020134e017Struct_0201cb60_321InitZoneExit_0201ce10Ev(void*);

    Matrix4x3 _Z15RotationMatrixYi(fix32_t);

    fix32_t _Z22fix32ReduceAngle0To2Pii(fix32_t);

    extern "C" unsigned short* FindMapListEntryByShortName_0209998c(void*, const char*);

}

extern "C" int RunAllocateBMDJPlacementsCommand_0201c79c(Script::Parameter* params, int numParams)
{
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->AllocateBMDJPlacements_0201e25c(params[0].ToInt(), gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}

extern "C" int RunAppendBMDJPlacementCommand_0201c7c4(Script::Parameter* params, int numParams)
{
    const char* var0;
    const char* var1;
    int id = params[0].ToInt();
    Vector3fix var3;
    Script::Parameter* fileNameParam = params[1].ToVec3fix(&var3);
    params = fileNameParam + 1;
    const char* fileName = fileNameParam->ToString();
    var0 = NULL;
    var1 = NULL;

    if (numParams >= 6)
    {
        var0 = params->ToString();
        params++;
    }
    if (numParams >= 7)
    {
        var1 = params->ToString();
        params++;
    }

    if (fileName == NULL)
        return 0;

    Struct_020134e0::Struct_020146fc placement;
    placement.id_0_ = id;
    placement.unknown_4_.unknown1_0_ = var3;
    strcpy(placement.fileName_10_, fileName);
    if (var0 == NULL)
        placement.unknown_20_[0] = '\0';
    else
        strcpy(placement.unknown_20_, var0);
    if (var1 == NULL)
        placement.unknown_30_[0] = '\0';
    else
        strcpy(placement.unknown_30_, var1);

    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->AppendBMDJPlacement_0201e304(placement);
    return 1;
}

extern "C" int func_0201c8a8(Script::Parameter* arg0, int arg1)
{
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e288(arg0[0].ToInt(), gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}

extern "C" int func_0201c8d0(Script::Parameter* arg0, int arg1)
{
    TileFeaturePlacementData var0;
    var0.unknown_0_ = (arg0++)->ToInt();
    strcpy(var0.tilename, (arg0++)->ToString());

    for (int var1 = 0; var1 < 9; var1++)
        var0.directionBitmasks[var1] = (arg0++)->ToInt();

    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e3c4(var0);
    return 1;
}

extern "C" int func_0201c944(Script::Parameter* arg0, int arg1)
{
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e480(arg0[0].ToInt(), gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}

extern "C" int RunAllocateZoneExitsCommand_0201cb38(Script::Parameter* params, int numParams)
{
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->AllocateZoneExits_0201e518(params[0].ToInt(), gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}

void Struct_020134e0::Struct_0201cb60_3::InitZoneExit_0201ce10()
{
    unknown_0_ = 0;
    destinationZoneId_1c_ = -1;
    arrivalFacing_50_ = 0;
    angle_52_ = 0;
    maxDistanceSq_54_ = 0;
    unknown_64_[0] = 0;
    unknown_64_[1] = 0;
    center_58_[0] = 0;
    center_58_[1] = 0;
    center_58_[2] = 0;
    unknown_20_[0].x = 0;
    unknown_20_[0].y = 0;
    unknown_20_[0].z = 0;
    unknown_20_[1].x = 0;
    unknown_20_[1].y = 0;
    unknown_20_[1].z = 0;
    unknown_20_[2].x = 0;
    unknown_20_[2].y = 0;
    unknown_20_[2].z = 0;
    unknown_20_[3].x = 0;
    unknown_20_[3].y = 0;
    unknown_20_[3].z = 0;
    unknown_6c_ = -1;
}

extern "C" int RunAllocateZoneFeaturesCommand_0201d01c(Script::Parameter* params, int numParams)
{
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->AllocateZoneFeatures_0201e634(params[0].ToInt(), gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}

extern "C" int func_0201d044(Script::Parameter* arg0, int arg1)
{
    Script::Parameter* var0 = arg0;
    Struct_020134e0::Struct_02018300 var1;
    var1.func_0201d424();
    int var2 = (arg0++)->ToInt();
    var1.unknown_4_ = var2;
    bool var3 = false;
    if (var1.unknown_4_ >= 10)
    {
        var1.unknown_4_ -= 10;
        var3 = true;
    }

    Vector3fix var4;
    arg0 = arg0->ToVec3fix(&var4);
    var1.unknown_8_.unknown1_0_ = var4;
    arg0 = arg0->ToVec3fix(&var4);
    var1.unknown_14_.unknown1_0_ = var4;

    if (var3)
    {
        fix32_t var5 = 4096.0f * (arg0++)->ToFloat();
        var1.unknown_22_ = _Z22fix32ReduceAngle0To2Pii(var5);
    }
    var1.unknown_20_ = 4096.0f * (arg0++)->ToFloat();

    fix32_t var6 = var1.unknown_14_.unknown1_0_.x / 2;
    fix32_t var7 = var1.unknown_14_.unknown1_0_.z / 2;
    fix32_t var8 = FIX32_MULTIPLY(var6, var6);
    fix32_t var9 = FIX32_MULTIPLY(var7, var7);
    var1.unknown_24_ = var9;
    var1.unknown_24_ = var8 + var9;

    if (var1.unknown_4_ == 2)
    {
        var1.typeData_2c_.unknown1_0_.unknown_0_ = (arg0++)->ToInt();
        var1.typeData_2c_.unknown1_0_.unknown_1_ = (arg0++)->ToInt();
        var1.typeData_2c_.unknown1_0_.unknown_2_4_ = (arg0++)->ToInt();
    }
    else if (var1.unknown_4_ == 3)
    {
        var1.typeData_2c_.unknown2_0_.unknown_0_ = (arg0++)->ToInt();
    }
    else if (var1.unknown_4_ == 4)
    {
        int var10 = (arg0++)->ToInt();
        var1.typeData_2c_.unknown3_0_.unknown_1_ = -1;
        var1.typeData_2c_.unknown3_0_.unknown_0_0_ = var10;
        var1.typeData_2c_.unknown3_0_.unknown_0_7_ = 0;
        switch (var1.typeData_2c_.unknown3_0_.unknown_0_0_)
        {
        case 0:
            var1.typeData_2c_.unknown3_0_.unknown_4_.unknown_0_.unknown1_0_.y = 4096.0f * (arg0++)->ToFloat();
            var1.typeData_2c_.unknown3_0_.unknown_4_.unknown_0_.unknown1_0_.z = 4096.0f * (arg0++)->ToFloat();
            break;
        case 1:
            arg0 = arg0->ToVec3fix(&var4);
            var1.typeData_2c_.unknown3_0_.unknown_4_.unknown_0_.unknown1_0_ = var4;
            break;
        case 2:
        case 3:
            arg0 = arg0->ToVec3fix(&var4);
            var1.typeData_2c_.unknown3_0_.unknown_4_.unknown_0_.unknown1_0_ = var4;
            break;
        case 4:
        case 5:
        {
            Vector3fix var11;
            Vector3fix var12;
            arg0 = arg0->ToVec3fix(&var11);
            arg0 = arg0->ToVec3fix(&var12);
            Struct_0201d044 var13;
            Vector3fix_Subtract(&var12, &var11, &var13.unknown_0_.unknown1_0_);
            fix32_t var14 = Vector3fix_Length(&var13.unknown_0_.unknown1_0_);
            Vector3fix_Normalize(&var13.unknown_0_.unknown1_0_, &var13.unknown_0_.unknown1_0_);
            var13.unknown_c_ = Vector3fix_InnerProduct(&var13.unknown_0_.unknown1_0_, &var11);
            Vector3fix var15  = { 0, 0, 0 };
            if (var1.typeData_2c_.unknown3_0_.unknown_0_0_ == 4)
            {
                var15.x = 4096.0f * (arg0++)->ToFloat();
            }
            var15.y = 4096.0f * (arg0++)->ToFloat();
            var15.z = 4096.0f * (arg0++)->ToFloat();
            Vector3fix var16;
            arg0 = arg0->ToVec3fix(&var16);
            var1.typeData_2c_.unknown3_0_.unknown_4_.func_0201d474(var13);
            var1.typeData_2c_.unknown3_0_.unknown_14_ = var14;
            var1.typeData_2c_.unknown3_0_.unknown_18_ = var15;
            var1.typeData_2c_.unknown3_0_.unknown_24_ = var16;
            break;
        }
        }
        var1.typeData_2c_.unknown3_0_.unknown_30_.x = 0;
        var1.typeData_2c_.unknown3_0_.unknown_30_.y = 0;
        var1.typeData_2c_.unknown3_0_.unknown_30_.z = 0;
        if (arg1 > 12)
        {
            arg0 = arg0->ToVec3fix(&var4);
            var1.typeData_2c_.unknown3_0_.unknown_30_ = var4;
        }
    }
    else if (var1.unknown_4_ == 5)
    {
        var1.typeData_2c_.unknown4_0_.unknown_0_ = (arg0++)->ToInt();
        var1.typeData_2c_.unknown4_0_.unknown_2_ = (arg0++)->ToInt();
        var1.typeData_2c_.unknown4_0_.unknown_4_ = 0;
    }

    Struct_020134e0* var17 = gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_;
    var1.unknown_70_ = NULL;
    var17->func_0201e710(var1);
    return 1;
}

void Struct_020134e0::Struct_02018300::func_0201d424()
{
    VectorizedMemset(this, 0, sizeof(Struct_02018300));
    unknown_0_ = 0;
    unknown_4_ = 0;
    unknown_20_ = 0;
    unknown_22_ = 0;
    unknown_24_ = 0;
    unknown_8_.unknown1_0_.x = 0;
    unknown_8_.unknown1_0_.y = 0;
    unknown_8_.unknown1_0_.z = 0;
    unknown_14_.unknown1_0_.x = 0;
    unknown_14_.unknown1_0_.y = 0;
    unknown_14_.unknown1_0_.z = 0;
    unknown_28_ = 0;
    unknown_70_ = NULL;
}

Struct_0201d044 &Struct_0201d044::func_0201d474(const Struct_0201d044 &arg0)
{
    unknown_0_ = arg0.unknown_0_;
    fix32_t var0 = arg0.unknown_c_;
    unknown_c_ = var0;
    return *this;
}

extern "C" int RunSetZoneDefaultPositionAndFacingCommand_0201d494(Script::Parameter* params, int numParams)
{
    Vector3fix position;
    params = params->ToVec3fix(&position);
    fix32_t facing = _Z22fix32ReduceAngle0To2Pii(4096.0f * (params++)->ToFloat());

    Struct_020134e0* zoneFeatures = gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_;
    zoneFeatures->defaultPosition_70_ = position;
    zoneFeatures->defaultFacing_7c_ = facing;
    return 1;
}

extern "C" int RunSetZoneClearColorCommand_0201d4ec(Script::Parameter* params, int numParams)
{
    int colorParams = (params++)->ToInt();
    int red = (params++)->ToInt();
    int green = (params++)->ToInt();
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->clearColor_7e_ = colorParams | (red << 5) | (green << 10);
    return 1;
}

extern "C" int func_0201d530(Script::Parameter* arg0, int arg1)
{
    Struct_020134e0::Struct_02018300 var0;
    var0.func_0201d424();
    var0.unknown_4_ = (arg0++)->ToInt();
    Vector3fix var1;
    arg0 = arg0->ToVec3fix(&var1);
    var0.unknown_8_.unknown1_0_ = var1;
    arg0 = arg0->ToVec3fix(&var1);
    var0.unknown_14_.unknown1_0_ = var1;

    var0.unknown_22_ = _Z22fix32ReduceAngle0To2Pii(4096.0f * (arg0++)->ToFloat());
    var0.unknown_20_ = 4096.0f * (arg0++)->ToFloat();

    fix32_t var2 = var0.unknown_14_.unknown1_0_.x / 2;
    fix32_t var3 = var0.unknown_14_.unknown1_0_.z / 2;
    fix32_t var4 = FIX32_MULTIPLY(var2, var2);
    fix32_t var5 = FIX32_MULTIPLY(var3, var3);
    var0.unknown_24_ = var5;
    var0.unknown_24_ = var4 + var5;

    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_ = gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e710(var0);
    return 1;
}

extern "C" int func_0201d638(Script::Parameter* arg0, int arg1)
{
    if (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_ == NULL)
        return 0;
    void* var0 = func_02011584(GameState::GetInstance());
    switch (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_4_)
    {
    case 0:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown_0_.unknown_0_ = 0;
        if (arg1 != 0)
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_0_ = arg0->ToInt();
        break;
    case 6:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_4_ = 0;
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown_0_.unknown_0_ = 1;
        if (arg1 != 0)
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_0_ = arg0->ToInt();
        break;
    case 1:
        if (arg1 != 0)
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_0_ = arg0->ToInt();
        break;
    case 2:
        if (arg1 == 3)
        {
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_0_ = (arg0++)->ToInt();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_1_ = (arg0++)->ToInt();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_4_ = (arg0++)->ToInt();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_0_ = 0;
        }
        else
        {
            int var1 = 0;
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_0_ = (arg0++)->ToInt();
            var1++;
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_1_ = (arg0++)->ToInt();
            var1++;
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_4_ = (arg0++)->ToInt();
            var1++;
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_0_ = (arg0++)->ToInt();
            var1++;

            if (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_4_ & 8)
            {
                if (arg0->type == 0)
                {
                    const char* var2 = (arg0++)->ToString();
                    var1++;
                    unsigned short* var3 = FindMapListEntryByShortName_0209998c(var0, var2);

                    if (var3 == NULL)
                        return 0;
                    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_4_ = *var3;
                }
                else
                {
                    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_4_ = (arg0++)->ToInt();
                    var1++;
                }
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_6_ = (arg0++)->ToInt();
                var1++;
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_8_ = (arg0++)->ToInt();
                var1++;
                Vector3fix var4;
                arg0 = arg0->ToVec3fix(&var4);
                var1 += 3;
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_c_[0] = var4;
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_3c_ = 4096.0f * (arg0++)->ToFloat();
                var1++;
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_3e_ = 4096.0f * (arg0++)->ToFloat();
                var1++;

                for (int var5 = 1; var5 < 4; var5++)
                {
                    arg0 = arg0->ToVec3fix(&var4);
                    var1 += 3;
                    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_c_[var5] = var4;
                }
            }
            if (var1 < arg1)
            {
                (void)((arg0++)->ToFloat());
                var1++;
            }
            if (var1 < arg1)
            {
                (void)((arg0++)->ToInt());
                var1++;
            }
            if (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_2_4_ & 0x20)
            {
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown1_0_.unknown_40_ = 4096.0f * (arg0++)->ToFloat();
            }
        }
        break;
    case 3:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown2_0_.unknown_0_ = (arg0++)->ToInt();
        break;
    case 4:
    {
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_0_0_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_1_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_0_7_ = (arg0++)->ToInt();
        Vector3fix var6;
        Vector3fix var7;
        arg0 = arg0->ToVec3fix(&var6);
        arg0 = arg0->ToVec3fix(&var7);
        Struct_0201d044 var8;
        Vector3fix_Subtract(&var7, &var6, &var8.unknown_0_.unknown1_0_);
        fix32_t var9 = Vector3fix_Length(&var8.unknown_0_.unknown1_0_);
        Vector3fix_Normalize(&var8.unknown_0_.unknown1_0_, &var8.unknown_0_.unknown1_0_);
        var8.unknown_c_ = Vector3fix_InnerProduct(&var8.unknown_0_.unknown1_0_, &var6);
        Vector3fix var10 = { 0, 0, 0 };
        if (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_0_0_ == 4)
        {
            arg0 = arg0->ToVec3fix(&var10);
        }
        else
        {
            var10.y = 4096.0f * (arg0++)->ToFloat();
            var10.z = 4096.0f * (arg0++)->ToFloat();
        }
        Vector3fix var11;
        arg0 = arg0->ToVec3fix(&var11);
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_4_.func_0201d474(var8);
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_14_ = var9;
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_18_ = var10;
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown3_0_.unknown_24_ = var11;
        break;
    }
    case 5:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown4_0_.unknown_0_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown4_0_.unknown_2_ = (arg0++)->ToInt();
        if (arg1 > 2)
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_0_ = (arg0++)->ToInt();
        break;
    case 8:
        if (arg1 != 0)
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->unknown_0_ = (arg0++)->ToInt();
        break;
    case 9:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_0_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_2_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_4_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_5_ = (arg0++)->ToInt();
        if (gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_5_ & 2)
        {
            if (arg0->type == 0)
            {
                const char* var12 = (arg0++)->ToString();
                unsigned short* var13 = FindMapListEntryByShortName_0209998c(var0, var12);

                if (var13 == NULL)
                    return 0;
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_6_ = *var13;
            }
            else
            {
                gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_6_ = (arg0++)->ToInt();
            }
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_8_ = (arg0++)->ToInt();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_a_ = (arg0++)->ToInt();
            arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_c_);
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_3c_ = 4096.0f * (arg0++)->ToFloat();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_3e_ = 4096.0f * (arg0++)->ToFloat();
            arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_18_);
            arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_24_);
            arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_30_);
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_40_ = 4096.0f * (arg0++)->ToFloat();
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown5_0_.unknown_42_ = (arg0++)->ToInt();
        }
        break;
    case 10:
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_0_ = (arg0++)->ToInt();
        arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_4_);
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_2_ = 4096.0f * (arg0++)->ToFloat();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_10_ = 4096.0f * (arg0++)->ToFloat();
        if (arg1 > 6)
        {
            arg0 = arg0->ToVec3fix(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_14_);
            gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown6_0_.unknown_20_ = 4096.0f * (arg0++)->ToFloat();
        }
        break;
    case 12:
    {
        VectorizedMemset(&gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown7_0_,
            0, sizeof(gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown7_0_));
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown7_0_.unknown_0_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown7_0_.unknown_1_ = (arg0++)->ToInt();
        gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_->typeData_2c_.unknown7_0_.unknown_2_ = (arg0++)->ToInt();

        Struct_020134e0::Struct_02018300* var14 = gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_;
        switch (var14->typeData_2c_.unknown7_0_.unknown_0_)
        {
        case 1:
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_0_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_1_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_3_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_4_ = (arg0++)->ToInt();
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_5_ = (arg0++)->ToInt();
            var14->typeData_2c_.unknown7_0_.unknown_4_.unknown_2_ = (arg0++)->ToInt();
            break;
        case 2:
            var14->typeData_2c_.unknown7_0_.unknown1_4_.unknown_0_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown1_4_.unknown_4_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown1_4_.unknown_8_ = 4096.0f * (arg0++)->ToFloat();
            var14->typeData_2c_.unknown7_0_.unknown1_4_.unknown_c_ = 4096.0f * (arg0++)->ToFloat();
            var14->typeData_2c_.unknown7_0_.unknown1_4_.unknown_10_ = 25;
            break;
        case 3:
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_0_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_1_ = 0;
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_4_ = 4096 * 9 / 20;
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_8_ = 4096.0f * (arg0++)->ToFloat();
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_c_ = 4096.0f * (arg0++)->ToFloat();
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_10_ = 4096.0f * (arg0++)->ToFloat();
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_8_ = 4096 * 9 / 20;
            var14->typeData_2c_.unknown7_0_.unknown2_4_.unknown_10_ = -4096 / 10;
            break;
        }
        break;
    }
    }
    return 1;
}

extern "C" int func_0201dfcc(Script::Parameter* arg0, int arg1)
{
    int var0 = arg0[0].ToInt();
    Struct_020134e0::Struct_0201dfcc* var1 =
        (Struct_020134e0::Struct_0201dfcc*)gZoneFeatureScriptContext_020fdc20.pAllocator_4_->Allocate(var0 * sizeof(Struct_020134e0::Struct_0201dfcc));
    if (var1 == NULL)
        return 0;
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e878(var1, var0);
    return 1;
}

extern "C" int func_0201e018(Script::Parameter* arg0, int arg1)
{
    Struct_020134e0::Struct_0201dfcc var0;
    arg0 = arg0->ToVec3fix(&var0.unknown_0_.unknown1_0_);
    arg0 = arg0->ToVec3fix(&var0.unknown_c_.unknown1_0_);
    var0.unknown_18_ = 4096.0f * (arg0++)->ToFloat();

    fix32_t var1 = -var0.unknown_c_.unknown1_0_.x / 2;
    fix32_t var2 = -var0.unknown_c_.unknown1_0_.z / 2;
    fix32_t var3 = var0.unknown_c_.unknown1_0_.x / 2;
    fix32_t var4 = var0.unknown_c_.unknown1_0_.z / 2;

    Vector3fix var5[4] = { 0 };

    var5[0].x = var1;
    var5[0].z = var2;
    var5[1].x = var1;
    var5[1].z = var4;
    var5[2].x = var3;
    var5[2].z = var2;
    var5[3].x = var3;
    var5[3].z = var4;

    Matrix4x3 var6;
    var6 = _Z15RotationMatrixYi(var0.unknown_18_);

    for (int var7 = 0; var7 < 4; var7++)
        Mat4x3_ApplyToVector(&var5[var7], &var6, &var5[var7]);

    var0.unknown_1c_ = var5[0].x;
    var0.unknown_20_ = var5[0].z;
    var0.unknown_24_ = var5[0].x;
    var0.unknown_28_ = var5[0].z;

    for (int var8 = 1; var8 < 4; var8++)
    {
        if (var0.unknown_1c_ > var5[var8].x)
            var0.unknown_1c_ = var5[var8].x;
        if (var0.unknown_20_ > var5[var8].z)
            var0.unknown_20_ = var5[var8].z;
        if (var0.unknown_24_ < var5[var8].x)
            var0.unknown_24_ = var5[var8].x;
        if (var0.unknown_28_ < var5[var8].z)
            var0.unknown_28_ = var5[var8].z;
    }

    fix32_t var9 = var0.unknown_1c_;
    fix32_t var10 = var0.unknown_24_;
    fix32_t var11 = var0.unknown_20_;
    fix32_t var12 = var0.unknown_28_;

    fix32_t var13 = var0.unknown_0_.unknown1_0_.x;
    fix32_t var14 = var0.unknown_0_.unknown1_0_.z;

    var9 = var13 + var9;
    var11 = var14 + var11;
    var10 = var13 + var10;
    var12 = var14 + var12;

    var0.unknown_1c_ = var9;
    var0.unknown_20_ = var11;
    var0.unknown_24_ = var10;
    var0.unknown_28_ = var12;
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e88c(var0);
    return 1;
}

extern "C" void RunZoneFeatureScript_0201e1d0(const void* fileData, unsigned int fileSize, Struct_020134e0* zoneFeatures, SafeAllocator* allocator)
{
    if (fileSize == 0)
        return;
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_ = zoneFeatures;
    gZoneFeatureScriptContext_020fdc20.pAllocator_4_ = allocator;
    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_ = NULL;

    Script runner;
    runner.Initialize();
    runner.SetOpcodeLookup(data_020ef388);
    runner.Load(fileData, fileSize);
    runner.Execute();

    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_ = NULL;
    gZoneFeatureScriptContext_020fdc20.pAllocator_4_ = NULL;
    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_ = NULL;
}

extern "C" void func_0201e248(Struct_020134e0* arg0)
{
    VectorizedMemset(arg0, 0, sizeof(Struct_020134e0));
}

void Struct_020134e0::AllocateBMDJPlacements_0201e25c(int capacity, SafeAllocator *allocator)
{
    pBMDJPlacements_0_ = (Struct_020146fc*)allocator->Allocate(capacity * sizeof(Struct_020146fc));
    bmdjPlacementCount_4_ = 0;
    bmdjPlacementCapacity_8_ = capacity;
}

void Struct_020134e0::func_0201e288(int arg0, SafeAllocator* arg1)
{
    unknown_30_ = (TileFeaturePlacementData*)arg1->Allocate(arg0 * sizeof(TileFeaturePlacementData));
    unknown_34_ = 0;
    unknown_38_ = arg0;
}

void Struct_020134e0::RunZoneFeatureScript_0201e2b4(SafeAllocator* allocator, const void* fileData, unsigned int fileSize)
{
    RunZoneFeatureScript_0201e1d0(fileData, fileSize, this, allocator);
}

Struct_020134e0::Struct_020146fc* Struct_020134e0::GetBMDJPlacement_0201e2d8(int index)
{
    if (index < 0 || bmdjPlacementCount_4_ <= index)
        return NULL;
    return &pBMDJPlacements_0_[index];
}

void Struct_020134e0::AppendBMDJPlacement_0201e304(const Struct_020146fc& placement)
{
    if (bmdjPlacementCount_4_ >= bmdjPlacementCapacity_8_)
        return;
    Struct_020146fc& slot = pBMDJPlacements_0_[bmdjPlacementCount_4_];

    slot.id_0_ = placement.id_0_;
    slot.unknown_4_ = placement.unknown_4_;
    COPY_ARRAY(slot.fileName_10_, placement.fileName_10_);
    COPY_ARRAY(slot.unknown_20_, placement.unknown_20_);
    COPY_ARRAY(slot.unknown_30_, placement.unknown_30_);
    COPY_ARRAY(slot.unknown_40_, placement.unknown_40_);
    bmdjPlacementCount_4_++;
}

void Struct_020134e0::func_0201e3c4(const TileFeaturePlacementData& arg0)
{
    if (unknown_34_ >= unknown_38_)
        return;

    TileFeaturePlacementData& var0 = unknown_30_[unknown_34_];
    var0.unknown_0_ = arg0.unknown_0_;
    COPY_ARRAY(var0.directionBitmasks, arg0.directionBitmasks);
    COPY_ARRAY(var0.tilename, arg0.tilename);

    unknown_34_++;
}

void Struct_020134e0::func_0201e480(int arg0, SafeAllocator *arg1)
{
    unknown_c_ = (Struct_0201c96c*)arg1->Allocate(arg0 * sizeof(Struct_0201c96c));
    unknown_10_ = 0;
    unknown_14_ = arg0;
}

void Struct_020134e0::func_0201e4b0(const Struct_0201c96c& arg0)
{
    if (unknown_10_ >= unknown_14_)
        return;
    Struct_0201c96c& var0 = unknown_c_[unknown_10_];

    COPY_ARRAY(var0.unknown_0_, arg0.unknown_0_);
    COPY_ARRAY(var0.unknown_18_, arg0.unknown_18_);
    var0.unknown_20_ = arg0.unknown_20_;

    unknown_10_++;
}

void Struct_020134e0::AllocateZoneExits_0201e518(int capacity, SafeAllocator* allocator)
{
    pExits_18_ = (Struct_0201cb60_3*)allocator->Allocate(capacity * sizeof(Struct_0201cb60_3));
    exitCount_1c_ = 0;
    exitCapacity_20_ = capacity;
}

void Struct_020134e0::AppendZoneExit_0201e574(const Struct_0201cb60_3& zoneExit)
{
    if (exitCount_1c_ >= exitCapacity_20_)
        return;
    Struct_0201cb60_3& slot = pExits_18_[exitCount_1c_];

    slot.unknown_0_ = zoneExit.unknown_0_;
    COPY_ARRAY(slot.corners_4_, zoneExit.corners_4_);
    slot.destinationZoneId_1c_ = zoneExit.destinationZoneId_1c_;
    COPY_ARRAY(slot.unknown_20_, zoneExit.unknown_20_);
    slot.arrivalFacing_50_ = zoneExit.arrivalFacing_50_;
    slot.angle_52_ = zoneExit.angle_52_;
    slot.maxDistanceSq_54_ = zoneExit.maxDistanceSq_54_;
    COPY_ARRAY(slot.center_58_, zoneExit.center_58_);
    COPY_ARRAY(slot.unknown_64_, zoneExit.unknown_64_);
    slot.unknown_6c_ = zoneExit.unknown_6c_;

    exitCount_1c_++;
}

void Struct_020134e0::AllocateZoneFeatures_0201e634(int capacity, SafeAllocator *allocator)
{
    pFeatures_24_ = (Struct_02018300*)allocator->Allocate(capacity * sizeof(Struct_02018300));
    featureCount_28_ = 0;
    featureCapacity_2c_ = capacity;
}

void Struct_020134e0::func_0201e878(Struct_0201dfcc* arg0, unsigned short arg1)
{
    unknown_84_ = arg0;
    unknown_82_ = arg1;
    unknown_80_ = 0;
}

void Struct_020134e0::func_0201e88c(const Struct_0201dfcc& arg0)
{
    if (unknown_84_ == NULL)
        return;

    Struct_0201dfcc& var0 = unknown_84_[unknown_80_++];
    var0.unknown_0_ = arg0.unknown_0_;
    var0.unknown_c_ = arg0.unknown_c_;
    var0.unknown_18_ = arg0.unknown_18_;
    var0.unknown_1c_ = arg0.unknown_1c_;
    var0.unknown_20_ = arg0.unknown_20_;
    var0.unknown_24_ = arg0.unknown_24_;
    var0.unknown_28_ = arg0.unknown_28_;
}
