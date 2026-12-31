#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

extern "C" int ReadSaveMemory_02075910(int offset, void* destination, int length, int isAsync);
extern "C" int ComputeCRC32_01ff85b8(void* bytes, int length);

struct Struct_020a94f8 {
    unsigned char unknown_0_[4];
    char formatVersion_4_[12];
};
struct Struct_020a94f8_2 {
    int checksum_0_;
    Struct_020a94f8 unknown_4_;
};
extern char gOldSaveFormatVersion_020f1be8;

// USA: ReadSaveHeader_020a94f8
extern "C" ARM int ReadSaveHeader_020a94f8(struct Struct_020a94f8_2* header, int isSecondCopy) {
    int headerOffset = isSecondCopy ? 0x8010 : 0x10;
    if (!ReadSaveMemory_02075910(headerOffset, header, sizeof(*header), 0)) {
        return 0;
    }
    GameState* gameState = GameState::GetInstance();
    if (strcmp(header->unknown_4_.formatVersion_4_, &gOldSaveFormatVersion_020f1be8) == 0) {
        gameState->unknown_5cc8_ = isSecondCopy ? 3 : 2;
        return 0;
    }
    if (ComputeCRC32_01ff85b8(&header->unknown_4_, sizeof(header->unknown_4_)) != header->checksum_0_) {
        gameState->unknown_5cc8_ = isSecondCopy ? 3 : 2;
        return 0;
    }
    return 1;
}
