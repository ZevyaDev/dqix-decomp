#include <globaldefs.h>

extern void* gFieldMenu_ov017_021d83ac;
#if defined(jpn)
#define func_ov002_02155dbc func_ov002_021574fc
#endif
extern "C" void func_ov002_02155dbc(void*);

// USA: DrawFieldMenuTask_ov017_021a5934
extern "C" ARM void DrawFieldMenuTask_ov017_021a5934(void*) {
    if (gFieldMenu_ov017_021d83ac == NULL) {
        return;
    }
    func_ov002_02155dbc(gFieldMenu_ov017_021d83ac);
}
