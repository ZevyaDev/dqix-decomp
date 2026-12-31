#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
static const int kBufferOffset = 0x4208;
#else
static const int kBufferOffset = 0x44b8;
#endif

// USA: ClearRecentBattleIds_ov017_021972cc
extern "C" ARM void ClearRecentBattleIds_ov017_021972cc(char* gameResources) {
    memset(gameResources + kBufferOffset, 0, 8);
    *(unsigned char*)(gameResources + kBufferOffset + 8) = 0;
}
