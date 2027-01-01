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

// USA: RunAddMovieSubtitleCommand_020e5750
extern "C" ARM int RunAddMovieSubtitleCommand_020e5750(void* params) {
    struct Struct_020e5750 subtitle;
    char* text;
    memset(&subtitle, 0, sizeof(subtitle));
    subtitle.startFrame_8_ = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    subtitle.endFrame_c_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x8)))->ToInt();
    subtitle.isSubScreen_4_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    text = (char*)(void*)((Script::Parameter*)((struct Struct_0201c3a4*)((char*)params + 0x18)))->ToString();
    if (text) {
        int textLength = func_020d2ff0(text);
        char* textCopy = (char*)((SafeAllocator*)gMovieSubtitleScriptContext_021536c4[0])->Allocate(textLength + 1);
        subtitle.text_10_ = (int)textCopy;
        sprintf(textCopy, text);
    }
    AddMovieSubtitle_020e587c((struct Struct_020e5750_2*)gMovieSubtitleScriptContext_021536c4[1], &subtitle);
    return 1;
}
