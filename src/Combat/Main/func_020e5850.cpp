#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020e5728 {
    void* pSubtitles_0_;
    int entryCapacity_4_;
    int subtitleCount_8_;
};

// USA: AllocateMovieSubtitles_020e5850
extern "C" ARM void AllocateMovieSubtitles_020e5850(struct Struct_020e5728* subtitles, SafeAllocator* allocator, int entryCapacity) {
    subtitles->pSubtitles_0_ = allocator->Allocate(entryCapacity * 0x14);
    subtitles->entryCapacity_4_ = entryCapacity;
    subtitles->subtitleCount_8_ = 0;
}
