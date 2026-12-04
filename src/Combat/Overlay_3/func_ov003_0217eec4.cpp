#include <globaldefs.h>
#if defined(jpn)
#define func_ov009_02184bbc func_ov009_02185ee8
#endif

#if defined(jpn)
#endif
extern "C" void func_ov009_02184bbc(void* arg0);

// USA: DrawCompanionCreationTask2D_ov003_0217eec4
extern "C" ARM void DrawCompanionCreationTask2D_ov003_0217eec4(int* task) {
    if (task[7] != 0) {
        func_ov009_02184bbc((void*)task[7]);
    }
}
