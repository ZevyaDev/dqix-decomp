#include <globaldefs.h>

// USA: SetSharedRandomNumber_0201206c
extern "C" ARM void SetSharedRandomNumber_0201206c(void* gameState, int randomNumber) {
#if defined(jpn)
    *(int*)((unsigned char*)gameState + 0x6000 + 0xfb8) = randomNumber;
#else
    *(int*)((unsigned char*)gameState + 0x7000 + 0x1f8) = randomNumber;
#endif
}
