#include <globaldefs.h>
#include "NitroSDK/Graphics3D/RenderCommandCallbacks.h"

extern Struct_020f2c14 gBillboardGeometryCommands_020f2c5c;
// USA: ApplyFreeBillboardMatrix_020e2fdc
extern "C" ARM void ApplyFreeBillboardMatrix_020e2fdc(Nitro3DRenderCommandHandler* handler) {
    SendBillboardMatrix_020e2d54(1, handler, &gBillboardGeometryCommands_020f2c5c);
}
