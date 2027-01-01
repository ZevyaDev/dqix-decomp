#include <globaldefs.h>

typedef void (*Type_020bd444_3)(int, int, int, int);
extern "C" int LoadSoundFileIntoHeap_020be09c(unsigned int fileId, Type_020bd444_3 callback, void* firstCallbackArgument, unsigned int secondCallbackArgument, int heap);

extern "C" void func_020be4a4(int, int, int, int);
extern "C" void* GetCurrentSoundArchive_020bd444(void);
extern "C" int GetLoadedSoundFile_020bd8ac(unsigned int fileId);
extern "C" void SetLoadedSoundFile_020bd8d4(unsigned int fileId, int loadedAddress);

// USA: func_020be280
extern "C" ARM int func_020be280(unsigned int arg0, int arg1, int arg2) {
    int var0 = GetLoadedSoundFile_020bd8ac(arg0);
    if (var0 == 0) {
        void* var1 = arg2 ? GetCurrentSoundArchive_020bd444() : 0;
        var0 = LoadSoundFileIntoHeap_020be09c(arg0, func_020be4a4, var1, arg0, arg1);
        if (arg2 && var0 != 0) {
            SetLoadedSoundFile_020bd8d4(arg0, var0);
        }
    }
    return var0;
}
