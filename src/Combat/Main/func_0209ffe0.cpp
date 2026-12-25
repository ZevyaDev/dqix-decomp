#include <globaldefs.h>

struct Struct_0209ffe0 {
    char unknown_0_[0x68];
    short idCount_68_;
    unsigned short ids_6a_[0x32];
};

// USA: AppendSelectionScriptId_0209ffe0
extern "C" ARM void AppendSelectionScriptId_0209ffe0(Struct_0209ffe0* script, short id) {
    short idCount = script->idCount_68_;
    if (idCount < 0x32) {
        script->idCount_68_ = idCount + 1;
        script->ids_6a_[idCount] = id;
    }
}
