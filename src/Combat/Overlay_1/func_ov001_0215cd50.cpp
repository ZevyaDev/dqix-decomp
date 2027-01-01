#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int GetScriptValueAsString_ov017_021d612c(void*);

struct Struct_ov001_0215cd50;
struct Object3D;

struct Struct_ov001_02165880_13 { void* unknown_0_; char* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_13 data_ov001_02165880;
struct Struct_ov001_0215cd50_2 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: RunAttachObjectScriptCommand_ov001_0215cd50
extern "C" ARM int RunAttachObjectScriptCommand_ov001_0215cd50(void* args, int argCount) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int parentActorIndex = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    int boneName = 0;
    if (argCount >= 3) {
        boneName = GetScriptValueAsString_ov017_021d612c((char*)args + 0x10);
    }
    Struct_ov001_0215cd50_2* eventObjectSlots = (Struct_ov001_0215cd50_2*)data_ov001_02165880.pEventObjectSlots_4_;
    void* object = NULL;
    void* parentObject = object;
    int objectType = eventObjectSlots[actorIndex].objectType_0_;
    if (objectType == 0 || objectType == 4 || objectType == 5 || objectType == 1 || objectType == 6) {
        object = eventObjectSlots[actorIndex].pObject_c_;
    }
    objectType = eventObjectSlots[parentActorIndex].objectType_0_;
    if (objectType == 0 || objectType == 4 || objectType == 5 || objectType == 1 || objectType == 6) {
        parentObject = eventObjectSlots[parentActorIndex].pObject_c_;
    }
    if (object == NULL || parentObject == NULL) return 0;
    ((Object3D*)((struct Struct_ov001_0215cd50*)object))->Attach((Object3D*)parentObject, (char*)boneName);
    return 1;
}
