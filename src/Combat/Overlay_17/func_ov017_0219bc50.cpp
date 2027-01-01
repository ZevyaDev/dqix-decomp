#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/Model3D.h"
#include "World/Object3D.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_0203d028;

#if defined(jpn)
static const int kModel=0x34b8, kObject=0x34bc, kFields=0x51c;
#else
static const int kModel=0x36c8, kObject=0x36cc, kFields=0x56c;
#endif

// USA: UnloadCommonFieldResources_ov017_0219bc50
extern "C" ARM void UnloadCommonFieldResources_ov017_0219bc50(unsigned char* gameResources) {
	((Model3D*)(*(unsigned char**)(gameResources + kModel)))->Clear();
	((Object3D*)(*(void**)(gameResources + kObject)))->Initialize();
	((SafeAllocator*)(gameResources + 0xb0))->Reset();
	((TextureArena*)((struct TextureVRAMArea_0203d028*)(gameResources + kFields)))->Reset();
}
