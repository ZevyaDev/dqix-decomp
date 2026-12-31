#include <globaldefs.h>
#include <NitroSDK/IPC.h>
#include <NitroSDK/Cache.h>
#include <NitroSDK/Timing.h>

struct Struct_ov031_0224e6a0_3 {
    unsigned short replyCode_0_;
    unsigned short unknown_2_;
    int hasReply_4_;
    unsigned long unknown_8_;
};
extern Struct_ov031_0224e6a0_3 gConnectionSettingsStorage_ov031_0224e6a0;
extern unsigned char gNVRAMStatusBuffer_ov031_0224e6c0[32] __attribute__((aligned(32)));
extern "C" void WaitByLoop(int);

typedef unsigned long Type_020b11c8;
typedef unsigned char Type_020b1300;
typedef int Type_020b0a1c_2;
typedef uint64_t Type_ov031_0221b284;
#define TRUE 1
#define FALSE 0
#define PXI_FIFO_TAG_NVRAM 4
#define NVRAM_CMD_READ          1
#define NVRAM_CMD_WRITE         2
#define NVRAM_CMD_PROGRAM       3
#define NVRAM_CMD_CHECK_WREN    4
#define NVRAM_CMD_WAIT_WRITE    5
#define NVRAM_CMD_ABORT         6
#define NVRAM_CMD_WRITE_DISABLE 7

#define NVRAM_STATUS_BUSY 0x01
#define NVRAM_STATUS_WEL  0x02
#define NVRAM_STATUS_ERR  0x20

static inline Type_020b0a1c_2 inline_ov031_0221b284_6(Type_020b11c8 arg0, Type_020b11c8 arg1, Type_020b11c8 arg2) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x02002300 | ((arg0 >> 16) & 0xFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x10000 | (arg0 & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x20000 | (arg1 >> 16), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x30000 | (arg1 & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x40000 | (arg2 >> 16), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x01050000 | (arg2 & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Type_020b0a1c_2 inline_ov031_0221b284(void) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x03002000, FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Type_020b0a1c_2 inline_ov031_0221b284_2(Type_020b11c8 arg0, Type_020b11c8 arg1, Type_020b11c8 arg2) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x02002500 | ((arg0 >> 16) & 0xFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x10000 | (arg0 & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x20000 | arg1, FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x30000 | (arg2 >> 16), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x01040000 | (arg2 & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Type_020b0a1c_2 inline_ov031_0221b284_3(void *arg0) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x02002200 | ((Type_020b11c8)arg0 >> 24), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x10000 | (((Type_020b11c8)arg0 >> 8) & 0xFFFF), FALSE) < 0) {
        return FALSE;
    }
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x01020000 | (((Type_020b11c8)arg0 << 8) & 0xFF00), FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Type_020b0a1c_2 inline_ov031_0221b284_4(void) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x03002D00, FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Type_020b0a1c_2 inline_ov031_0221b284_5(void) {
    if (SendCommandToArm7(PXI_FIFO_TAG_NVRAM, 0x03002100, FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

// USA: RunNVRAMCommand_ov031_0221b284
extern "C" ARM int RunNVRAMCommand_ov031_0221b284(int command, unsigned long nvramOffset, unsigned long size, unsigned char *buffer) {
    Type_020b0a1c_2 isCommandSent = FALSE;
    Type_020b1300 *statusBuffer = gNVRAMStatusBuffer_ov031_0224e6c0;
    Type_ov031_0221b284 writeStartTime;

    while (TRUE) {
        if (!isCommandSent) {
            gConnectionSettingsStorage_ov031_0224e6a0.hasReply_4_ = 0;
            switch (command) {
            case NVRAM_CMD_READ:
                isCommandSent = inline_ov031_0221b284_6(nvramOffset, size, (Type_020b11c8)buffer);
                break;
            case NVRAM_CMD_WRITE:
                isCommandSent = inline_ov031_0221b284();
                break;
            case NVRAM_CMD_PROGRAM:
                isCommandSent = inline_ov031_0221b284_2(nvramOffset, size, (Type_020b11c8)buffer);
                writeStartTime = GetCurrentTimestamp();
                break;
            case NVRAM_CMD_CHECK_WREN:
            case NVRAM_CMD_WAIT_WRITE:
                isCommandSent = inline_ov031_0221b284_3(statusBuffer);
                break;
            case NVRAM_CMD_ABORT:
                isCommandSent = inline_ov031_0221b284_4();
                break;
            case NVRAM_CMD_WRITE_DISABLE:
                isCommandSent = inline_ov031_0221b284_5();
                break;
            }
        } else if (gConnectionSettingsStorage_ov031_0224e6a0.hasReply_4_ == 1) {
            isCommandSent = FALSE;
            if (gConnectionSettingsStorage_ov031_0224e6a0.replyCode_0_ != 0) {
                break;
            }
            switch (command) {
            case NVRAM_CMD_READ:
                return TRUE;
            case NVRAM_CMD_WRITE:
                command = NVRAM_CMD_CHECK_WREN;
                break;
            case NVRAM_CMD_PROGRAM:
                command = NVRAM_CMD_WAIT_WRITE;
                break;
            case NVRAM_CMD_CHECK_WREN:
            case NVRAM_CMD_WAIT_WRITE:
                InvalidateDataCacheRange(statusBuffer, 1);
                if (command == NVRAM_CMD_CHECK_WREN) {
                    if (statusBuffer[0] & NVRAM_STATUS_WEL) {
                        command = NVRAM_CMD_PROGRAM;
                    } else {
                        return FALSE;
                    }
                } else {
                    if (!(statusBuffer[0] & NVRAM_STATUS_BUSY)) {
                        return TRUE;
                    }
                    if ((statusBuffer[0] & NVRAM_STATUS_ERR) || (GetCurrentTimestamp() - writeStartTime) * 64 / 0x82EA > 4000) {
                        command = NVRAM_CMD_ABORT;
                    } else {
                        WaitByLoop(0x4000);
                    }
                }
                break;
            case NVRAM_CMD_ABORT:
                return FALSE;
            case NVRAM_CMD_WRITE_DISABLE:
                return TRUE;
            }
        }
    }
    return FALSE;
}
