#include <globaldefs.h>

struct Struct_ov031_02207204 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short port_2_;
    unsigned int ipAddress_4_;
};
struct Struct_ov031_0224f670_17 {
    char hasReceivedSSID_0_;
    char unknown_1_[0xf];
    int isStopRequested_10_;
    int messageLength_14_;
    char unknown_18_[4];
    int sessionStep_1c_;
    char unknown_20_[0x14];
    int bodyLength_34_;
    int state_38_;
};
struct Struct_ov031_0224b114_3 {
    char unknown_0_[0xc];
    unsigned int deadline_c_;
};
struct Struct_ov031_0224f8c4 {
    unsigned int unknown_0_[0x95];
};
struct Struct_ov031_0224fb40 {
    unsigned char unknown_0_[8];
};
struct Struct_ov031_0224f9b0 {
    char unknown_0_[0x14];
    char firstSSIDCharacter_14_;
};

extern Struct_ov031_0224f670_17 gSimpleStartState_ov031_0224f670;
namespace DuplicatePool {
    extern "C" Struct_ov031_0224f670_17 gSimpleStartState_ov031_0224f670;
}
extern Struct_ov031_0224b114_3 gSimpleStartParameters_ov031_0224b114;
extern unsigned char gSimpleStartInitialKey_ov031_0224fb30[0x10];
extern unsigned char gSimpleStartPacketBuffer_ov031_022503a4[0x800];
extern unsigned char data_ov031_0224f6c0[0x30];
extern unsigned char gSimpleStartMessageBody_ov031_0224fba4[];
extern Struct_ov031_0224fb40 gSimpleStartSessionKey_ov031_0224fb40;
extern unsigned char data_ov031_0224fb48[0x10];
extern Struct_ov031_0224f8c4 gSimpleStartReceivedSettings_ov031_0224f8c4;
extern Struct_ov031_0224f9b0 data_ov031_0224f9b0;

void SleepCurrentContext(unsigned int milliseconds);
extern "C" ARM int CreateSocket_ov031_022071d8(int addressType, int socketKind);
extern "C" int SetSocketLocalPort_ov031_02207204(void* socket, struct Struct_ov031_02207204* localAddress);
extern "C" int FindSimpleStartAccessPoint_ov031_0221fee4();
extern "C" int ConnectToSimpleStartNetwork_ov031_0221fb90();
extern "C" void ReportSimpleStartStatus_ov031_02222af0();
extern "C" unsigned int GetCurrentMilliseconds_ov031_02222870();
extern "C" int CloseSocket_ov031_02207434(int socket);
extern "C" int BuildSimpleStartInitialKey_ov031_022205e4(void* initialKey, Struct_ov031_02207204* remoteAddress);
extern "C" int ReceiveSocketDataAndRemoteAddress_ov031_022072d0(int socket, void* buffer, int bufferSize, int flags, Struct_ov031_02207204* outRemoteAddress);
extern "C" int func_ov031_02220418(void* arg0, void* arg1);
extern "C" int func_ov031_0222053c(void* arg0);
extern "C" void func_ov031_022201cc(int arg0, Struct_ov031_02207204* arg1, void* arg2, int arg3);
extern "C" int func_ov031_022204ec(void* arg0, int arg1, void* arg2, void* arg3);
extern "C" Struct_ov031_0224fb40* func_ov031_02220298(void* arg0, int* arg1, int* arg2);
extern "C" void CalculateMD5Hash_ov031_02222848(unsigned char* hashOutput, void* hashInput, unsigned int length);
extern "C" int func_ov031_022203f0(void* arg0, int arg1, const void* arg2, int arg3);
extern "C" int BuildSimpleStartMessage_ov031_022202cc(void* message, int messageType, void* messageBody, int bodyLength, const void* cipherKey);
extern "C" int func_ov031_022206e0(void* arg0);
extern "C" int func_ov031_0221f994();
extern "C" int BuildSimpleStartResult_ov031_02220968();

// USA: RunSimpleStartSession_ov031_02220af0
extern "C" THUMB int RunSimpleStartSession_ov031_02220af0() {
    Struct_ov031_02207204 localAddress;
    Struct_ov031_02207204 remoteAddress;
    int socket = 0;
    int resultCode = -5;
    unsigned int waitStartTime = 0;
    int attemptCount = 0;
    int isFinished = 0;
    gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 1;
    while (!isFinished && !gSimpleStartState_ov031_0224f670.isStopRequested_10_) {
        SleepCurrentContext(500);
        switch (gSimpleStartState_ov031_0224f670.sessionStep_1c_) {
        case 1:
            resultCode = FindSimpleStartAccessPoint_ov031_0221fee4();
            if (resultCode != 1) {
                isFinished = 1;
                break;
            }
            gSimpleStartState_ov031_0224f670.state_38_ = 3;
            ReportSimpleStartStatus_ov031_02222af0();
            gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 2;
            break;
        case 2:
            resultCode = ConnectToSimpleStartNetwork_ov031_0221fb90();
            if (resultCode != 1) {
                isFinished = 1;
                break;
            }
            gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 3;
            break;
        case 3: {
            typedef int (*Type_ov031_02220af0_2)(int, int, int);
            socket = ((Type_ov031_02220af0_2)CreateSocket_ov031_022071d8)(2, 2, 0);
            if (socket < 0) {
                resultCode = -2;
                isFinished = 1;
                break;
            }
            __builtin__clear(&localAddress, sizeof(localAddress));
            localAddress.unknown_0_ = 8;
            localAddress.unknown_1_ = 2;
            localAddress.port_2_ = 0x1e6;
            localAddress.ipAddress_4_ = 0;
            resultCode = SetSocketLocalPort_ov031_02207204((void*)socket, &localAddress);
            if (resultCode < 0) {
                resultCode = -2;
                isFinished = 1;
                break;
            }
            gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 4;
            break;
        }
        case 4:
            if (GetCurrentMilliseconds_ov031_02222870() >= gSimpleStartParameters_ov031_0224b114.deadline_c_) {
                CloseSocket_ov031_02207434(socket);
                resultCode = -3;
                isFinished = 1;
                break;
            }
            remoteAddress.unknown_0_ = 8;
            BuildSimpleStartInitialKey_ov031_022205e4(gSimpleStartInitialKey_ov031_0224fb30, &remoteAddress);
            if (ReceiveSocketDataAndRemoteAddress_ov031_022072d0(socket, gSimpleStartPacketBuffer_ov031_022503a4, 0x800, 4, &remoteAddress) > 0 &&
                func_ov031_02220418(gSimpleStartPacketBuffer_ov031_022503a4, data_ov031_0224f6c0) != 0) {
                gSimpleStartParameters_ov031_0224b114.deadline_c_ = GetCurrentMilliseconds_ov031_02222870() + 30000;
                gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 5;
                gSimpleStartState_ov031_0224f670.state_38_ = 4;
                ReportSimpleStartStatus_ov031_02222af0();
            }
            break;
        case 5: {
            int secondMessageLength = func_ov031_0222053c(gSimpleStartPacketBuffer_ov031_022503a4);
            gSimpleStartState_ov031_0224f670.messageLength_14_ = secondMessageLength;
            func_ov031_022201cc(socket, &remoteAddress, gSimpleStartPacketBuffer_ov031_022503a4, secondMessageLength);
            waitStartTime = GetCurrentMilliseconds_ov031_02222870();
            gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 6;
            break;
        }
        case 6:
            if (GetCurrentMilliseconds_ov031_02222870() >= gSimpleStartParameters_ov031_0224b114.deadline_c_) {
                CloseSocket_ov031_02207434(socket);
                resultCode = -4;
                isFinished = 1;
                break;
            }
            if (ReceiveSocketDataAndRemoteAddress_ov031_022072d0(socket, gSimpleStartPacketBuffer_ov031_022503a4, 0x800, 4, &remoteAddress) > 0 &&
                func_ov031_022204ec(gSimpleStartPacketBuffer_ov031_022503a4, 3, gSimpleStartMessageBody_ov031_0224fba4, gSimpleStartInitialKey_ov031_0224fb30) != 0) {
                int fieldType;
                int valueLength;
                const Struct_ov031_0224fb40* receivedSessionKeyHalf = func_ov031_02220298(gSimpleStartMessageBody_ov031_0224fba4, &fieldType, &valueLength);
                if (fieldType == 0x101) {
                    unsigned int currentTime = GetCurrentMilliseconds_ov031_02222870();
                    gSimpleStartSessionKey_ov031_0224fb40 = *receivedSessionKeyHalf;
                    CalculateMD5Hash_ov031_02222848(data_ov031_0224fb48, &currentTime, 4);
                    attemptCount = 0;
                    gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 7;
                    gSimpleStartState_ov031_0224f670.state_38_ = 5;
                    gSimpleStartParameters_ov031_0224b114.deadline_c_ = -1;
                    ReportSimpleStartStatus_ov031_02222af0();
                } else if (fieldType == 0x102) {
                    break;
                }
            } else if (GetCurrentMilliseconds_ov031_02222870() >= waitStartTime + 1000) {
                gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 5;
            }
            break;
        case 7: {
            gSimpleStartState_ov031_0224f670.bodyLength_34_ = func_ov031_022203f0(gSimpleStartMessageBody_ov031_0224fba4, 0x102, data_ov031_0224fb48, 8);
            int fourthMessageLength = BuildSimpleStartMessage_ov031_022202cc(gSimpleStartPacketBuffer_ov031_022503a4, 4, gSimpleStartMessageBody_ov031_0224fba4, gSimpleStartState_ov031_0224f670.bodyLength_34_, gSimpleStartInitialKey_ov031_0224fb30);
            gSimpleStartState_ov031_0224f670.messageLength_14_ = fourthMessageLength;
            func_ov031_022201cc(socket, &remoteAddress, gSimpleStartPacketBuffer_ov031_022503a4, fourthMessageLength);
            waitStartTime = GetCurrentMilliseconds_ov031_02222870();
            __builtin__clear(&gSimpleStartReceivedSettings_ov031_0224f8c4, sizeof(gSimpleStartReceivedSettings_ov031_0224f8c4));
            gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 8;
            break;
        }
        case 8:
            if (ReceiveSocketDataAndRemoteAddress_ov031_022072d0(socket, gSimpleStartPacketBuffer_ov031_022503a4, 0x800, 4, &remoteAddress) > 0 &&
                (gSimpleStartState_ov031_0224f670.bodyLength_34_ = func_ov031_022204ec(gSimpleStartPacketBuffer_ov031_022503a4, 5, gSimpleStartMessageBody_ov031_0224fba4, &gSimpleStartSessionKey_ov031_0224fb40)) != 0 &&
                func_ov031_022206e0(gSimpleStartMessageBody_ov031_0224fba4) != 0) {
                if (data_ov031_0224f9b0.firstSSIDCharacter_14_) gSimpleStartState_ov031_0224f670.hasReceivedSSID_0_ = 1;
                else gSimpleStartState_ov031_0224f670.hasReceivedSSID_0_ = 0;
                attemptCount = 0;
                gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 9;
            } else if (GetCurrentMilliseconds_ov031_02222870() >= waitStartTime + 1000) {
                if (++attemptCount >= 10) {
                    CloseSocket_ov031_02207434(socket);
                    resultCode = -2;
                    isFinished = 1;
                } else {
                    gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 7;
                }
            }
            break;
        case 9:
            gSimpleStartState_ov031_0224f670.bodyLength_34_ = func_ov031_022203f0(gSimpleStartMessageBody_ov031_0224fba4, 0x301, &DuplicatePool::gSimpleStartState_ov031_0224f670.hasReceivedSSID_0_, 1);
            gSimpleStartState_ov031_0224f670.messageLength_14_ = BuildSimpleStartMessage_ov031_022202cc(gSimpleStartPacketBuffer_ov031_022503a4, 6, gSimpleStartMessageBody_ov031_0224fba4, gSimpleStartState_ov031_0224f670.bodyLength_34_, &gSimpleStartSessionKey_ov031_0224fb40);
            if (func_ov031_0221f994() != 7) {
                waitStartTime = GetCurrentMilliseconds_ov031_02222870() + 1000;
                attemptCount = 10;
                gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 10;
            } else {
                func_ov031_022201cc(socket, &remoteAddress, gSimpleStartPacketBuffer_ov031_022503a4, gSimpleStartState_ov031_0224f670.messageLength_14_);
                waitStartTime = GetCurrentMilliseconds_ov031_02222870();
                gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 10;
            }
            break;
        case 10:
            if (GetCurrentMilliseconds_ov031_02222870() >= waitStartTime + 1000) {
                if (++attemptCount >= 10) {
                    isFinished = 1;
                    resultCode = BuildSimpleStartResult_ov031_02220968();
                } else {
                    gSimpleStartState_ov031_0224f670.sessionStep_1c_ = 9;
                }
            }
            break;
        }
    }
    if (socket != 0) CloseSocket_ov031_02207434(socket);
    if (gSimpleStartState_ov031_0224f670.isStopRequested_10_) resultCode = -8;
    return resultCode;
}
