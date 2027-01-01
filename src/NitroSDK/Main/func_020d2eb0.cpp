#include <globaldefs.h>

struct Struct_020be53c {
    char unknown_0_[0x38];
    int entryCount_38_;
};

// USA: GetSoundFileEntryCount_020d2eb0
extern "C" ARM int GetSoundFileEntryCount_020d2eb0(struct Struct_020be53c* soundFile) {
    return soundFile->entryCount_38_;
}
