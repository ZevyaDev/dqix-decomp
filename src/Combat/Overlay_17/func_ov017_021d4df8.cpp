#include <globaldefs.h>

struct Struct_ov017_021d4df8 {
    unsigned char unknown_0_[0xc];
    int entryTableOffset_c_;
    int entryCount_10_;
};

// USA: HasScriptEntry_ov017_021d4df8
extern "C" ARM int HasScriptEntry_ov017_021d4df8(void* scriptVM, int entryId) {
    char* entry;
    int i;
    struct Struct_ov017_021d4df8* header = *(struct Struct_ov017_021d4df8**)((char*)scriptVM + 0x44);
    entry = (char*)header + header->entryTableOffset_c_;
    for (i = 0; i < header->entryCount_10_; i++, entry += 8) {
        if (*(int*)entry == entryId) return 1;
    }
    return 0;
}
