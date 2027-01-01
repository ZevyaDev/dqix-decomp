#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216adbc_1444 = 0x5a0 };
enum { Enum_ov003_0216adbc_1248 = 0x4dc };
enum { Enum_ov003_0216adbc_1260 = 0x4e8 };
enum { Enum_ov003_0216adbc_1256 = 0x4e4 };
#else
enum { Enum_ov003_0216adbc_1444 = 0x5a4 };
enum { Enum_ov003_0216adbc_1248 = 0x4e0 };
enum { Enum_ov003_0216adbc_1260 = 0x4ec };
enum { Enum_ov003_0216adbc_1256 = 0x4e8 };
#endif

#include "Filesystem/BackgroundLoader.h"

extern "C" void CloseBank_ov003_02168324(void* bank);

// USA: CloseBankOnHostDisconnect_ov003_0216adbc
extern "C" ARM void CloseBankOnHostDisconnect_ov003_0216adbc(void* bank) {
	if (*(unsigned char*)((char*)bank + Enum_ov003_0216adbc_1444) != 0) return;
	int backgroundLoader = (int)BackgroundLoader::GetInstance();
	((BackgroundLoader*)(backgroundLoader))->MaybeFreeAllocations();
	((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)((char*)bank + Enum_ov003_0216adbc_1248)));
	*(int*)((char*)bank + Enum_ov003_0216adbc_1248) = -1;
	CloseBank_ov003_02168324(bank);
	*(unsigned char*)((char*)bank + Enum_ov003_0216adbc_1260) = 6;
	*(unsigned char*)((char*)bank + Enum_ov003_0216adbc_1256) = 0;
}
