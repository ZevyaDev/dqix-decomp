#include <globaldefs.h>

extern "C" void (*ARM9_CTOR_START[])(void);

// USA: RunGlobalInitializers_0200edc8
extern "C" ARM void RunGlobalInitializers_0200edc8(void) {
    void (**initializerCursor)(void) = ARM9_CTOR_START;
    while (initializerCursor != 0 && *initializerCursor != 0) {
        (*initializerCursor)();
        initializerCursor++;
    }
}
