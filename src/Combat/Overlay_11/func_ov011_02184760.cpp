#include <globaldefs.h>

struct Struct_ov011_02184760;
extern "C" ARM void func_ov023_021f69ec(struct Struct_ov011_02184760* arg0);

// USA: CopyMenuToVRAM_ov011_02184760
extern "C" ARM void CopyMenuToVRAM_ov011_02184760(void* menu) {
    func_ov023_021f69ec((struct Struct_ov011_02184760*)((char*)menu + 0x118));
}
