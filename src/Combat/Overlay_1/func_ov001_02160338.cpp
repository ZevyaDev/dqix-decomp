#include <globaldefs.h>
#include "Graphics/LightingManager.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void ApplyLightingToModelTree_ov001_021601f8(void* entry, void* bmdjData);

struct Struct_ov001_02160338 { char unknown_0_[0x44]; int pEntries_44_; char unknown_48_[0x54 - 0x48]; struct Struct_ov001_02160338* pNext_54_; };
struct Struct_ov001_02160338_2 { 
#if defined(jpn)
    char unknown_0_[0x430];
#else
    char unknown1_0_[0x410];
#endif
 int unknown_410_; char unknown_414_[0x41c - 0x414]; struct Struct_ov001_02160338* firstBMDJStruct_41c_; char unknown_420_[0x834 - 0x420]; unsigned char unknown_834_; };
struct Struct_ov001_02160338_3 { char unknown_0_[0x90]; int lightingIndexOverride_90_; };

// USA: func_ov001_02160338
extern "C" ARM int func_ov001_02160338(void* arg0) {
    Struct_ov001_02160338_2* var0 = (Struct_ov001_02160338_2*)GetZone3D_02012fe4();
    Struct_ov001_02160338_3* var1 = (Struct_ov001_02160338_3*)LightingManager::GetInstance();
    if (var0->unknown_834_ != 0) {
        return 1;
    }
    var1->lightingIndexOverride_90_ = GetScriptValueAsInt_ov017_021d60f4(arg0);
    if (var0->unknown_410_ == 1) {
        Struct_ov001_02160338* var2 = var0->firstBMDJStruct_41c_;
        while (var2 != NULL) {
            if (var2->pEntries_44_ != 0) {
                ApplyLightingToModelTree_ov001_021601f8((void*)var2->pEntries_44_, (char*)var2 + 4);
            }
            var2 = var2->pNext_54_;
        }
        var0->unknown_834_ = 1;
    }
    return 1;
}
