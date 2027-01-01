#include <globaldefs.h>

struct Struct_ov031_0220527c;
extern "C" void* CreateSocketCommand_ov031_02205134(void*, void*, int);
extern "C" int SendCommandToReceiveWorker_ov031_0220527c(Struct_ov031_0220527c*, void*);
extern "C" void func_ov031_022079ac(void);

// USA: SendSocketSSLConnectionCommand_ov031_02207970
extern "C" ARM int SendSocketSSLConnectionCommand_ov031_02207970(void* socket, void* sslConnection) {
    void* command = CreateSocketCommand_ov031_02205134((void*)func_ov031_022079ac, socket, 1);
    if (command == NULL) return -33;
    *(void**)((char*)command + 0x10) = sslConnection;
    return SendCommandToReceiveWorker_ov031_0220527c((Struct_ov031_0220527c*)socket, command);
}
