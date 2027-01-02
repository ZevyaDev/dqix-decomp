#include <globaldefs.h>

#define COMMAND_SYNC 0x60
#define COMMAND_UTILITY 0x61
#define COMMAND_SLEEP_START 0x62
#define COMMAND_SLEEP_END 0x63

#define RESULT_SEND_FAILED 1
#define RESULT_ERROR 2

#define PM_SUCCESS 0

typedef void (*Type_01ff8300_3)(unsigned long result, void* arg);

struct Struct_020ce308
{
    int unknown_0_;
    Type_01ff8300_3 callback_4_;
    void* pCallbackUserdata_8_;
    void* pResult_c_;
};

struct Struct_021117ec_5
{
    char unknown_0_[0xc];
    volatile int hasWoken_c_;
    char unknown_10_[0xc];
    Struct_020ce308 request_1c_;
};

extern Struct_021117ec_5 gPowerControl_021117ec;

extern "C" void FinishPowerControlRequest_020ce240(int result);

// USA: HandlePowerControlReply_020ce308
extern "C" ARM void HandlePowerControlReply_020ce308(unsigned int arg0, unsigned int argument, unsigned int arg2)
{
    const unsigned short command = (argument & 0x7f00) >> 8;
    unsigned short result = argument & 0xff;
    if (arg2)
    {
        switch (command)
        {
        case COMMAND_UTILITY:
        case COMMAND_SLEEP_START:
            result = RESULT_SEND_FAILED;
            break;
        default:
            result = RESULT_ERROR;
            break;
        }
        FinishPowerControlRequest_020ce240(result);
        return;
    }
    switch (command)
    {
    case COMMAND_UTILITY:
        if (gPowerControl_021117ec.request_1c_.pResult_c_)
            *(unsigned short*)gPowerControl_021117ec.request_1c_.pResult_c_ = result;
        result = PM_SUCCESS;
        break;
    case COMMAND_SYNC:
        result = PM_SUCCESS;
        break;
    case COMMAND_SLEEP_START:
        break;
    case COMMAND_SLEEP_END:
        gPowerControl_021117ec.hasWoken_c_ = true;
        break;
    }
    FinishPowerControlRequest_020ce240(result);
}
