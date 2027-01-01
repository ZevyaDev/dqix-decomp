#include <globaldefs.h>

struct Struct_ov000_02169b54 { int opcode_0_; struct Struct_ov000_02169b54* pNext_4_; };

// USA: FindBACTCommandFrom_ov000_02169b54
extern "C" ARM struct Struct_ov000_02169b54* FindBACTCommandFrom_ov000_02169b54(struct Struct_ov000_02169b54* command, int opcode) {
    while (command) {
        if (command->opcode_0_ == opcode) return command;
        command = command->pNext_4_;
    }
    return 0;
}
