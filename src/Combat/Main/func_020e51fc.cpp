#include <globaldefs.h>

// USA: GetNounId_020e51fc
extern "C" ARM unsigned short GetNounId_020e51fc(unsigned char* noun) {
    return *(unsigned short*)(noun + 0xc);
}
