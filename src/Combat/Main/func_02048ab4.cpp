#include <globaldefs.h>

extern "C" int FindBACTEntryById_ov000_02169a58(void* bactEntry);

// USA: func_02048ab4
extern "C" ARM int func_02048ab4(void* arg0, int) {
    void* var0 = *(void**)((char*)arg0 + 0x13c);
    if (var0 == NULL) return 0;
    void* var1 = *(void**)var0;
    if (var1 == NULL) return 0;
    return FindBACTEntryById_ov000_02169a58(var1);
}
