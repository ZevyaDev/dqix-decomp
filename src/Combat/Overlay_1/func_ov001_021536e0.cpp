#include <globaldefs.h>

struct Struct_ov001_02165800 {
    int entryCount_0_;
};
extern struct Struct_ov001_02165800 gEventMessageTableLoad_ov001_02165800;

// USA: RunCountEventMessageCommand_ov001_021536e0
extern "C" ARM int RunCountEventMessageCommand_ov001_021536e0(void) {
    gEventMessageTableLoad_ov001_02165800.entryCount_0_ += 1;
    return 1;
}
