#include <globaldefs.h>

#include "Graphics/Vector.h"
#include "Input/Input.h"

struct Camera_0202e6a8;
struct Struct_0202ea4c;
struct Struct_ov009_0218aa28;

struct Struct_0202e6c0 {
    int unknown_0_;
    Vector3fix unknown_4_;
    Vector3fix unknown_10_;
    char unknown_1c_[0x70 - 0x1C];
    fix32_t unknown_70_;
    fix32_t unknown_74_;
    fix32_t unknown_78_;
    char unknown_7c_[0x218 - 0x7C];
    int unknown_218_;
};

extern "C" void func_0202e784(struct Camera_0202e6a8* arg0, int arg1);
extern "C" int GetCameraDistance_0202e800(void* camera);
extern "C" int func_0202e7f8(void* arg0);
extern "C" void SetCameraHeight_0202e6c0(struct Struct_0202e6c0* camera, int height);
extern "C" void func_0202e9f4(void* arg0, struct Struct_ov009_0218aa28* arg1);
extern "C" void ComputeCameraOrbit_0202ea4c(struct Struct_0202ea4c* camera);
extern "C" int func_0202e858(void* arg0, int arg1);
extern "C" void SetCameraOrbitTarget_0202ec5c(char* camera, int* target);

static inline fix32_t inline_02061c04_5(fix32_t arg0, fix32_t arg1) {
    return (fix32_t)(((int64_t)arg0 * arg1 + 0x800) >> 12);
}

static inline void inline_020a2d14(struct Struct_0202e6c0* arg0, const Vector3fix* arg1, const Vector3fix* arg2) {
    arg0->unknown_10_ = *arg1;
    ComputeCameraOrbit_0202ea4c((struct Struct_0202ea4c*)arg0);
    arg0->unknown_4_ = *arg2;
}

// USA: func_020a2d14
extern "C" ARM void func_020a2d14(struct Struct_0202e6c0* arg0) {
    int var0;
    int var1;
    int var2;
    int var3;
    int var4;
    int var5;
    int var6;
    int var7;
    int var8;
    int var9;
    int var10;
    float var11;
    float var12;
    int var13;
    fix32_t var14;

    if (arg0->unknown_218_ == 0) {
        return;
    }

    Vector3fix var15 = arg0->unknown_10_;
    var0 = g_keyManager.TestKeysHeld(1);
    var1 = g_keyManager.TestKeysHeld(2);
    var2 = g_keyManager.TestKeysHeld(0x400);
    var3 = g_keyManager.TestKeysHeld(0x800);
    var4 = g_keyManager.TestKeysHeld(0x200);
    var5 = g_keyManager.TestKeysHeld(0x100);
    var6 = g_keyManager.TestKeysHeld(0x40);
    var7 = g_keyManager.TestKeysHeld(0x80);
    var8 = g_keyManager.TestKeysHeld(0x20);
    var9 = g_keyManager.TestKeysHeld(0x10);
    var10 = g_keyManager.TestKeysHeld(8);
    var11 = 1.0f;
    if (var10) {
        var11 = 0.1f;
    }

    if (arg0->unknown_218_ == 2 && var2 == 0 && var3 == 0) {
        return;
    }

    if ((arg0->unknown_218_ == 1 && var5 == 0 && arg0->unknown_218_ == 1 && var4 == 0) || (arg0->unknown_218_ == 2 && var3 == 0)) {
        if (var8) {
            func_0202e784((struct Camera_0202e6a8*)arg0, -(int)(4096.0f * (0.05f * var11)));
        }
        if (var9) {
            func_0202e784((struct Camera_0202e6a8*)arg0, (int)(4096.0f * (0.05f * var11)));
        }
        if (var6) {
            fix32_t var16 = GetCameraDistance_0202e800(arg0);
            fix32_t var17 = func_0202e7f8(arg0);
            fix32_t var18 = inline_02061c04_5(var17, var17);
            fix32_t var19 = inline_02061c04_5(var16, var16);
            fix32_t var20 = fix32_Sqrt(var19 - var18);
            Vector3fix var21 = {var20, var17, 0};
            Matrix4x3 var22 = RotationMatrixZ((int)(178.72223f * var11));
            Mat4x3_ApplyToVector(&var21, &var22, &var21);
            SetCameraHeight_0202e6c0(arg0, var21.y);
        }
        if (var7) {
            fix32_t var23 = GetCameraDistance_0202e800(arg0);
            fix32_t var24 = func_0202e7f8(arg0);
            fix32_t var25 = inline_02061c04_5(var24, var24);
            fix32_t var26 = inline_02061c04_5(var23, var23);
            fix32_t var27 = fix32_Sqrt(var26 - var25);
            Vector3fix var28 = {var27, var24, 0};
            Matrix4x3 var29 = RotationMatrixZ(fix32ReduceAngle0To2Pi((int)(-178.72223f * var11)));
            Mat4x3_ApplyToVector(&var28, &var29, &var28);
            SetCameraHeight_0202e6c0(arg0, var28.y);
        }
    }

    var12 = (float)GetCameraDistance_0202e800(arg0) / 10.0f / 4096.0f;
    var13 = 0;

    if ((arg0->unknown_218_ == 1 && var5) || (arg0->unknown_218_ == 2 && var3)) {
        Vector3fix var30;
        func_0202e9f4(arg0, (struct Struct_ov009_0218aa28*)&var30);
        var30.y = 0;
        Vector3fix_Normalize(&var30, &var30);
        Vector3fixMultiplyScalar(&var30, (int)(4096.0f * (0.2f * var11 * var12)), &var30);
        var14 = 0;
        if (var6 && var8) {
            var14 = 0xC91;
            var13 = 1;
        } else if (var6 && var9) {
            var14 = 0x57F7;
            var13 = 1;
        } else if (var7 && var8) {
            var14 = 0x25B3;
            var13 = 1;
        } else if (var7 && var9) {
            var14 = 0x3ED5;
            var13 = 1;
        } else if (var6) {
            var13 = 1;
        } else if (var7) {
            var14 = 0x3244;
            var13 = 1;
        } else if (var8) {
            var14 = 0x1922;
            var13 = 1;
        } else if (var9) {
            var14 = 0x4B66;
            var13 = 1;
        }
        if (var13) {
            Matrix4x3 var31 = RotationMatrixY(var14);
            Mat4x3_ApplyToVector(&var30, &var31, &var30);
            Vector3fix_Add(&var15, &var30, &var15);
        }
    }

    if (arg0->unknown_218_ == 1 && var4) {
        Vector3fix var32;
        Vector3fix var33 = var15;
        int var34;
        fix32_t var35;
        func_0202e9f4(arg0, (struct Struct_ov009_0218aa28*)&var32);
        var32.y = 0;
        Vector3fix_Normalize(&var32, &var32);
        Vector3fixMultiplyScalar(&var32, (int)(4096.0f * (0.2f * var11 * var12)), &var32);
        var14 = 0;
        if (var6 && var8) {
            var14 = 0xC91;
            var13 = 1;
        } else if (var6 && var9) {
            var14 = 0x57F7;
            var13 = 1;
        } else if (var7 && var8) {
            var14 = 0x25B3;
            var13 = 1;
        } else if (var7 && var9) {
            var14 = 0x3ED5;
            var13 = 1;
        } else if (var6) {
            var13 = 1;
        } else if (var7) {
            var14 = 0x3244;
            var13 = 1;
        } else if (var8) {
            var14 = 0x1922;
            var13 = 1;
        } else if (var9) {
            var14 = 0x4B66;
            var13 = 1;
        }
        if (var13) {
            Matrix4x3 var36 = RotationMatrixY(var14);
            Mat4x3_ApplyToVector(&var32, &var36, &var32);
            Vector3fix_Add(&var33, &var32, &var33);
            inline_020a2d14(arg0, &var33, &arg0->unknown_4_);
            return;
        }
        var34 = 0;
        var35 = (int)(4096.0f * (0.2f * var11 * var12));
        if (var2) {
            var33.y += var35;
            var34 = 1;
        }
        if (var3) {
            var33.y -= var35;
            var34 = 1;
        }
        if (var34) {
            inline_020a2d14(arg0, &var33, &arg0->unknown_4_);
            return;
        }
    }

    if (arg0->unknown_218_ == 1) {
        fix32_t var37 = (int)(4096.0f * (0.3f * var11 * var12));
        if (var0) {
            func_0202e858(arg0, var37);
        }
        if (var1) {
            func_0202e858(arg0, -var37);
        }
    }

    if (arg0->unknown_218_ == 1) {
        fix32_t var38 = (int)(4096.0f * (0.2f * var11 * var12));
        if (var2) {
            var15.y += var38;
        }
        if (var3) {
            var15.y -= var38;
        }
    }

    if (arg0->unknown_218_ == 2 && var13 == 0) {
        fix32_t var39 = (int)(4096.0f * (0.2f * var11 * var12));
        fix32_t var40 = (int)(4096.0f * (0.3f * var11 * var12));
        if (var3 && var5) {
            var15.y += var39;
        } else if (var3 && var4) {
            var15.y -= var39;
        } else if (var5) {
            func_0202e858(arg0, var40);
        } else if (var4) {
            func_0202e858(arg0, -var40);
        }
    }

    SetCameraOrbitTarget_0202ec5c((char*)arg0, (int*)&var15);
}
