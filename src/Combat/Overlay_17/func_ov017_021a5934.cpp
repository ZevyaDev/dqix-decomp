#include <globaldefs.h>

extern void* data_ov017_021d83ac;
extern "C" void DrawFieldMenu_ov002_02155dbc(void*);

// USA: func_ov017_021a5934
extern "C" ARM void func_ov017_021a5934(void*) {
    if (data_ov017_021d83ac == NULL) {
        return;
    }
    DrawFieldMenu_ov002_02155dbc(data_ov017_021d83ac);
}
