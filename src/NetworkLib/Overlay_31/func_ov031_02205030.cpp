#include <globaldefs.h>

struct Struct_ov031_02205030 { char unknown_0_[0x18]; void* (*pIPStackAllocateFunction_18_)(unsigned int); };
extern Struct_ov031_02205030* gIPStackConfig_ov031_022496a4;

struct ValueQueue_ov031_0224e204;
extern "C" void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
extern ValueQueue_ov031_0224e204 gFreeSocketCommands_ov031_0224e204;

extern "C" void FreeSocketCommand_ov031_02205174(int command);
extern void* gSocketCommandMemory_ov031_0224e200;

// USA: CreateFreeSocketCommands_ov031_02205030
extern "C" ARM int CreateFreeSocketCommands_ov031_02205030(int socketCommandCount) {
    unsigned int commandsSize = (unsigned int)(socketCommandCount * 44 + 3) & ~3u;
    unsigned int queueSize = (unsigned int)(socketCommandCount * 4 + 3) & ~3u;
    void* commandMemory = gIPStackConfig_ov031_022496a4->pIPStackAllocateFunction_18_(commandsSize + queueSize);
    if (commandMemory == 0) return -1;
    InitValueQueue_020c7de4(&gFreeSocketCommands_ov031_0224e204, (int)commandMemory, socketCommandCount);
    char* command = (char*)commandMemory + queueSize;
    if (socketCommandCount > 0) {
        int remainingCommandCount = socketCommandCount;
        do {
            FreeSocketCommand_ov031_02205174((int)command);
            remainingCommandCount--;
            command += 0x2c;
        } while (remainingCommandCount > 0);
    }
    gSocketCommandMemory_ov031_0224e200 = commandMemory;
    return 0;
}
