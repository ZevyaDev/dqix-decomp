#include <globaldefs.h>

struct Struct_020bd774_2 { int fileOffset_0_; int unknown_4_; int unknown_8_; int unknown_c_; };
struct Struct_020bd774_3 { int unknown_0_; int unknown_4_; int fileCount_8_; struct Struct_020bd774_2 entries_c_[1]; };
struct Struct_020bd774 { char unknown_0_[0x84]; struct Struct_020bd774_3* pFileTable_84_; };
extern struct Struct_020bd774* gCurrentSoundArchive_02110370;

// USA: func_020bd774
extern "C" ARM int func_020bd774(unsigned int arg0) {
    struct Struct_020bd774_3* var0 = gCurrentSoundArchive_02110370->pFileTable_84_;
    if (arg0 >= (unsigned int)var0->fileCount_8_) return 0;
    return var0->entries_c_[arg0].fileOffset_0_;
}
