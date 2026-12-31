#include <globaldefs.h>

struct Struct_ov000_02169b04_2 {
    int unknown_0_;
    struct Struct_ov000_02169b04_2* unknown_4_;
};
struct Struct_ov000_02169b04 {
    char unknown_0_[8];
    struct Struct_ov000_02169b04_2* pCommands_8_;
};

// USA: FindBACTCommand_ov000_02169b04
extern "C" ARM struct Struct_ov000_02169b04_2* FindBACTCommand_ov000_02169b04(struct Struct_ov000_02169b04* bactEntry, int opcode) {
    struct Struct_ov000_02169b04_2* command = bactEntry->pCommands_8_;
    while (command) {
        if (command->unknown_0_ == opcode) return command;
        command = command->unknown_4_;
    }
    return NULL;
}
