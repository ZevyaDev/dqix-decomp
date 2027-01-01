#include <globaldefs.h>

struct Struct_ov031_02205a38;
struct Struct_ov031_0220527c;
struct Struct_ov031_02205eac;
extern "C" void* CreateSocketCommand_ov031_02205134(void*, void*, int);
extern "C" int SendCommandToReceiveWorker_ov031_0220527c(Struct_ov031_0220527c*, void*);
extern "C" int func_ov031_02205eac(Struct_ov031_02205eac*);

// USA: QueueReadSocketByteConsumption_ov031_02205e60
extern "C" ARM int QueueReadSocketByteConsumption_ov031_02205e60(Struct_ov031_02205a38* socket) {
    char* receiveWorker = *(char**)((char*)socket + 0x64);
    if (*(int*)(receiveWorker + 0xf8) < *(unsigned short*)(receiveWorker + 0xfc)) return 0;
    void* command = CreateSocketCommand_ov031_02205134((void*)func_ov031_02205eac, socket, 0);
    if (command == NULL) return -33;
    return SendCommandToReceiveWorker_ov031_0220527c((Struct_ov031_0220527c*)socket, command);
}
