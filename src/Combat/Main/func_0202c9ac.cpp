#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;
extern char gWirelessSendBuffer_021017a0;
extern char gWirelessReceiveBuffer_02101f80;

extern "C" void func_0202cb50();
extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);
extern "C" int func_020d559c(int arg0, unsigned int arg1);
extern "C" int StartWirelessExchange_020d5898(int callback, int receiveBuffer, int receiveBufferSize, int sendBuffer, unsigned short sendBufferSize, unsigned short arg5);

// USA: HandleLocalWirelessHostingEvent_0202c9ac
extern "C" ARM void HandleLocalWirelessHostingEvent_0202c9ac(unsigned short* replyRecord) {
    unsigned short consoleBit = 1 << replyRecord[8];
    unsigned short errorCode = replyRecord[1];
    if (errorCode != 0) {
        SetLocalWirelessLinkError_0202c848(errorCode);
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        return;
    }
    switch (replyRecord[4]) {
    case 7: {
        int (*childConnectedCallback)(void*) = *(int (**)(void*))((char*)&gLocalWirelessLink_021015a0 + 0x24);
        if (childConnectedCallback != 0 && childConnectedCallback(replyRecord) == 0) {
            int requestResult = func_020d559c(0, replyRecord[8]);
            if (requestResult == 2) return;
            SetLocalWirelessLinkError_0202c848(requestResult);
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
            return;
        }
        *(unsigned short*)((char*)&gLocalWirelessLink_021015a0 + 0xa) = *(unsigned short*)((char*)&gLocalWirelessLink_021015a0 + 0xa) | consoleBit;
        void (*eventCallback)(unsigned short*) =
            *(void (**)(unsigned short*))((char*)&gLocalWirelessLink_021015a0 + 0x18);
        if (eventCallback != 0) eventCallback(replyRecord);
        return;
        }
    case 9: {
        *(unsigned short*)((char*)&gLocalWirelessLink_021015a0 + 0xa) = *(unsigned short*)((char*)&gLocalWirelessLink_021015a0 + 0xa) & ~consoleBit;
        void (*eventCallback)(unsigned short*) =
            *(void (**)(unsigned short*))((char*)&gLocalWirelessLink_021015a0 + 0x18);
        if (eventCallback != 0) eventCallback(replyRecord);
        return;
        }
    case 0: {
        int linkState = *(int*)(&gLocalWirelessLink_021015a0 + 0x10);
        int isExchangeStarted;
        int requestResult;
        if (!(linkState != 4 && linkState != 6 && linkState != 5)) { isExchangeStarted = 1; goto done0; }
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 4;
        requestResult = StartWirelessExchange_020d5898((int)func_0202cb50, (int)&gWirelessReceiveBuffer_02101f80,
                                     (unsigned short)*(int*)((char*)&gLocalWirelessLink_021015a0 + 0x2c),
                                     (int)&gWirelessSendBuffer_021017a0,
                                     (unsigned short)*(int*)((char*)&gLocalWirelessLink_021015a0 + 0x38),
                                     1);
        if (requestResult == 2) { isExchangeStarted = 1; goto done0; }
        SetLocalWirelessLinkError_0202c848(requestResult);
        isExchangeStarted = 0;
    done0:
        if (isExchangeStarted == 0) { *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9; }
        return;
        }
    case 2:
        break;
    case 26:
        break;
    }
}
