#include <globaldefs.h>
#include "NitroSDK/Graphics3D/RenderCommandCallbacks.h"

extern Struct_020f2c14 gUprightBillboardGeometryCommands_020f2c14;
// USA: ApplyUprightBillboardMatrix_020e2fc0
extern "C" ARM void ApplyUprightBillboardMatrix_020e2fc0(Nitro3DRenderCommandHandler* handler) {
    SendBillboardMatrix_020e2d54(0, handler, &gUprightBillboardGeometryCommands_020f2c14);
}
