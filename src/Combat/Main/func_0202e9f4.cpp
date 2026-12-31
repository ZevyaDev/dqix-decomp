#include <globaldefs.h>

struct Struct_ov009_0218aa28;
extern "C" void Vector3fix_Subtract(struct Struct_ov009_0218aa28* arg0, struct Struct_ov009_0218aa28* arg1, struct Struct_ov009_0218aa28* arg2);

// USA: GetCameraEyeToTargetOffset_0202e9f4
extern "C" ARM void GetCameraEyeToTargetOffset_0202e9f4(void* camera, struct Struct_ov009_0218aa28* offset) {
    Vector3fix_Subtract((struct Struct_ov009_0218aa28*)((char*)camera + 0x10), (struct Struct_ov009_0218aa28*)((char*)camera + 0x4), offset);
}
