#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_0201c1c8;
struct Struct_0201c3a4;

struct Struct_020e5750 {
    int visibleCharacterCount_0_;
    int isSubScreen_4_;
    int startFrame_8_;
    int endFrame_c_;
    int text_10_;
};
struct Struct_020e5750_2;

extern "C" int func_020d2ff0(const char* string);
extern "C" void AddMovieSubtitle_020e587c(struct Struct_020e5750_2* subtitles, struct Struct_020e5750* subtitle);

extern void* gMovieSubtitleScriptContext_021536c4[2];

// USA: func_020e5750
extern "C" ARM int func_020e5750(void* arg0) {
    struct Struct_020e5750 var0;
    char* var1;
    memset(&var0, 0, sizeof(var0));
    var0.startFrame_8_ = ((Script::Parameter*)((struct Struct_0201c1c8*)arg0))->ToInt();
    var0.endFrame_c_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)arg0 + 0x8)))->ToInt();
    var0.isSubScreen_4_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)arg0 + 0x10)))->ToInt();
    var1 = (char*)(void*)((Script::Parameter*)((struct Struct_0201c3a4*)((char*)arg0 + 0x18)))->ToString();
    if (var1) {
        int var2 = func_020d2ff0(var1);
        char* var3 = (char*)((SafeAllocator*)gMovieSubtitleScriptContext_021536c4[0])->Allocate(var2 + 1);
        var0.text_10_ = (int)var3;
        sprintf(var3, var1);
    }
    AddMovieSubtitle_020e587c((struct Struct_020e5750_2*)gMovieSubtitleScriptContext_021536c4[1], &var0);
    return 1;
}
