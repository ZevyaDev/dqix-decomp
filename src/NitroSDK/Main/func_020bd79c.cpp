#include <globaldefs.h>

struct Struct_020bd79c_2 { int unknown_0_; int size_4_; int unknown_8_; int unknown_c_; };
struct Struct_020bd79c_3 { int unknown_0_; int unknown_4_; int fileCount_8_; struct Struct_020bd79c_2 entries_c_[1]; };
struct Struct_020bd79c { char unknown_0_[0x84]; struct Struct_020bd79c_3* pFileTable_84_; };
extern struct Struct_020bd79c* gCurrentSoundArchive_02110370;

// USA: GetSoundFileSize_020bd79c
extern "C" ARM int GetSoundFileSize_020bd79c(unsigned int fileId) {
    struct Struct_020bd79c_3* fileTable = gCurrentSoundArchive_02110370->pFileTable_84_;
    if (fileId >= (unsigned int)fileTable->fileCount_8_) return 0;
    return fileTable->entries_c_[fileId].size_4_;
}
