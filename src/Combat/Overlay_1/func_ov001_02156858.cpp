#include <globaldefs.h>
#include "Resource/GameResources.h"

// USA: IsEventHostLost_ov001_02156858
extern "C" ARM int IsEventHostLost_ov001_02156858(void*) {
	char* gameResources = (char*)GetGameResources();
#if defined(jpn)
	return *(unsigned char*)(gameResources + 0x40c2);
#else
	return *(unsigned char*)(gameResources + 0x42e2);
#endif
}
