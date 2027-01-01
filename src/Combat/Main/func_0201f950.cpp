#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union {
        int unknown_0_;
        float unknown1_0_;
    } unknown_4_;
};
struct Struct_0201c3a4;
extern "C" void* GetZone3D_02012fe4(void);

struct Struct_020fdc4c_5 {
    int unknown_0_;
    void* pMapName_4_;
};
extern struct Struct_020fdc4c_5 data_020fdc4c;

// USA: RunSetMapNameCommand_0201f950
extern "C" ARM int RunSetMapNameCommand_0201f950(struct Struct_0201c1c8* params) {
    int zoneId;
    if (data_020fdc4c.pMapName_4_ != 0) return 1;
    zoneId = ((Script::Parameter*)params)->ToInt();
    if (zoneId == *(unsigned short*)GetZone3D_02012fe4()) {
        data_020fdc4c.pMapName_4_ = (void*)((Script::Parameter*)((struct Struct_0201c3a4*)(params + 1)))->ToString();
    }
    return 1;
}
