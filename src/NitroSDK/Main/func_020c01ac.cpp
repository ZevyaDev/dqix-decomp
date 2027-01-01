#include <globaldefs.h>

struct Struct_020be7a8 { int unknown_0_; int unknown_4_; int unknown_8_; };
struct Struct_020be7a8_2 {
    char unknown_0_[0x1c];
    unsigned int entryCount_1c_;
    struct Struct_020be7a8 entries_20_[1];
};

// USA: GetEntryFromSoundFile_020c01ac
extern "C" ARM struct Struct_020be7a8 *GetEntryFromSoundFile_020c01ac(struct Struct_020be7a8_2 *soundFile, int fileEntryIndex) {
    struct Struct_020be7a8 *fileEntry;
    if (fileEntryIndex < 0) {
        return NULL;
    }
    if (fileEntryIndex >= soundFile->entryCount_1c_) {
        return NULL;
    }
    fileEntry = &soundFile->entries_20_[fileEntryIndex];
    if (fileEntry->unknown_0_ == -1) {
        return NULL;
    }
    return fileEntry;
}
