#include <globaldefs.h>
#include "Resource/Script.h"

class SafeAllocator;
struct Struct_0201c1c8;
struct Struct_020e5728;
extern "C" void AllocateMovieSubtitles_020e5850(struct Struct_020e5728* subtitles, SafeAllocator* allocator, int entryCapacity);

extern void* gMovieSubtitleScriptContext_021536c4[2];

// USA: func_020e5728
extern "C" ARM int func_020e5728(struct Struct_0201c1c8* arg0) {
    int var0 = ((Script::Parameter*)arg0)->ToInt();
    AllocateMovieSubtitles_020e5850((struct Struct_020e5728*)gMovieSubtitleScriptContext_021536c4[1],
                                 (SafeAllocator*)gMovieSubtitleScriptContext_021536c4[0], var0);
    return 1;
}
