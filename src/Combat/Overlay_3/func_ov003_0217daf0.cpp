#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

#if defined(jpn)
enum { Enum_ov003_0217daf0_20 = 0x10 };
enum { Enum_ov003_0217daf0_48 = 0x2c };
enum { Enum_ov003_0217daf0_49 = 0x2d };
enum { Enum_ov003_0217daf0_24 = 0x14 };
enum { Enum_ov003_0217daf0_52 = 0x30 };
enum { Enum_ov003_0217daf0_56 = 0x34 };
enum { Enum_ov003_0217daf0_60 = 0x38 };
enum { Enum_ov003_0217daf0_144 = 0x8c };
enum { Enum_ov003_0217daf0_148 = 0x90 };
enum { Enum_ov003_0217daf0_152 = 0x94 };
enum { Enum_ov003_0217daf0_156 = 0x98 };
enum { Enum_ov003_0217daf0_160 = 0x9c };
enum { Enum_ov003_0217daf0_164 = 0xa0 };
enum { Enum_ov003_0217daf0_184 = 0xb4 };
enum { Enum_ov003_0217daf0_204 = 0xc8 };
#else
enum { Enum_ov003_0217daf0_20 = 0x14 };
enum { Enum_ov003_0217daf0_48 = 0x30 };
enum { Enum_ov003_0217daf0_49 = 0x31 };
enum { Enum_ov003_0217daf0_24 = 0x18 };
enum { Enum_ov003_0217daf0_52 = 0x34 };
enum { Enum_ov003_0217daf0_56 = 0x38 };
enum { Enum_ov003_0217daf0_60 = 0x3c };
enum { Enum_ov003_0217daf0_144 = 0x90 };
enum { Enum_ov003_0217daf0_148 = 0x94 };
enum { Enum_ov003_0217daf0_152 = 0x98 };
enum { Enum_ov003_0217daf0_156 = 0x9c };
enum { Enum_ov003_0217daf0_160 = 0xa0 };
enum { Enum_ov003_0217daf0_164 = 0xa4 };
enum { Enum_ov003_0217daf0_184 = 0xb8 };
enum { Enum_ov003_0217daf0_204 = 0xcc };
#endif


struct StringTable_0201099c_14;

// USA: ResetRoomSelectMenu_ov003_0217daf0
extern "C" ARM void ResetRoomSelectMenu_ov003_0217daf0(char* roomSelectMenu) {
	*(int*)(roomSelectMenu + 0x0) = (*(volatile unsigned int*)0x4000000 & 0x1f00) >> 8;
	*(unsigned char*)(roomSelectMenu + 0x4) = 0;
	*(unsigned char*)(roomSelectMenu + 0x5) = 0;
	*(unsigned char*)(roomSelectMenu + 0x6) = 0;
	*(short*)(roomSelectMenu + 0x8) = 1;
	*(int*)(roomSelectMenu + 0xc) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_20) = 0;
	*(unsigned char*)(roomSelectMenu + Enum_ov003_0217daf0_48) = 0;
	*(unsigned char*)(roomSelectMenu + Enum_ov003_0217daf0_49) = 0;
	VectorizedMemset(roomSelectMenu + Enum_ov003_0217daf0_24, 0, 0x18);
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_52) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_56) = 0;
	((OBJSpriteSet*)(roomSelectMenu + Enum_ov003_0217daf0_60))->Reset();
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_144) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_148) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_152) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_156) = 0;
	*(int*)(roomSelectMenu + Enum_ov003_0217daf0_160) = 0;
	((SafeAllocator*)(roomSelectMenu + Enum_ov003_0217daf0_164))->ResetAllocatorPointer();
	((SafeAllocator*)(roomSelectMenu + Enum_ov003_0217daf0_184))->ResetAllocatorPointer();
	((StringList*)((struct StringTable_0201099c_14*)(roomSelectMenu + Enum_ov003_0217daf0_204)))->Reset();
}
