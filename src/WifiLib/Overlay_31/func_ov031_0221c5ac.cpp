#include <globaldefs.h>

#if defined(jpn)
#define data_ov031_0224e6e4 data_ov031_0224f2e4
#endif

struct Struct_ov031_0221c5ac_2 {
    int isConnected_0_;
};

struct Struct_ov031_0221c5ac_5 {
    int pSocket_0_;
    int length_4_;
    int unknown_8_;
    unsigned char payload_c_[0x5dc];
};

struct Struct_ov031_0224e6e0_3 {
    int unknown_0_;
    void* pSearchResults_4_;
    int unknown_8_;
    Struct_ov031_0221c5ac_2* pConnectResult_c_;
    int unknown_10_;
    Struct_ov031_0221c5ac_5* pPacketBuffer_14_;
    char unknown_18_[0x2c - 0x18];
    unsigned int requestedKeyFlags_2c_;
    int unknown_30_;
    unsigned int peerIPAddress_34_;
    unsigned int subnetMask_38_;
};

struct Struct_ov031_0224e700 {
    char unknown_0_[0x1c];
    signed char hasRejoinedNetwork_1c_;
};

struct Struct_ov031_0224b070 {
    int pSocket_0_;
    int unknown_4_;
};

struct Struct_ov031_022460dc {
    short attemptLimit_0_;
    short retryDelay_2_;
};

struct Struct_ov031_0221c5ac_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short port_2_;
    unsigned int ipAddress_4_;
};

struct Struct_ov031_0221c5ac_4 {
    int seconds_0_;
    int microseconds_4_;
};

struct Struct_ov031_0221c5ac_6 {
    int unknown_0_;
    short unknown_4_;
    short unknown_6_;
};

struct Struct_ov031_0221c5ac_7 {
    unsigned int peerIPAddress_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    unsigned int localIPAddress_10_;
};

struct Struct_ov031_0221c5ac {
    char unknown_0_[0x106];
    short connectAttemptLimit_106_;
    short connectRetryDelay_108_;
    short messageAttemptLimit_10a_;
    short messageRetryDelay_10c_;
    short replyTimeout_10e_;
    char macAddress_110_[6];
    unsigned char resultCode_116_;
};

extern "C" void Memset_ov031_0221e52c(void* destination, int value, unsigned int length);
extern "C" void func_ov031_0221d008(Struct_ov031_0221c5ac* arg0);
extern "C" void SetAOSSSessionStatus_ov031_0221d060(int status);
extern "C" void FreeAOSSSearchAndConnectResults_ov031_0221cfdc(void);
extern "C" int ReportAOSSProgress_ov031_0221d384(int progressStage);
extern "C" void FreeAOSSMemory_ov031_0221c4ac(void* block);
extern "C" int RunAOSSAccessPointSearch_ov031_0221e964(void* outSearchResults);
extern "C" int func_ov031_0221d294(void* arg0);
extern "C" void func_ov031_0221ecac(unsigned int arg0);
extern "C" int func_ov031_0221d310(void* arg0);
extern "C" void* AllocateAOSSMemory_ov031_0221c49c(int size);
extern "C" int ConnectToAOSSAccessPoint_ov031_0221eadc(void* connectSettings, Struct_ov031_0221c5ac_2* connectResult);
extern "C" int func_ov031_0221e480(unsigned int arg0, unsigned int arg1, unsigned int arg2);
extern "C" void func_ov031_0221d354(int arg0, void* arg1, void* arg2);
extern "C" int func_ov031_0221e5b4(int arg0, int arg1, int arg2);
extern "C" int func_ov031_0221e5b0(int arg0, int arg1, int arg2, void* arg3, int arg4);
extern "C" unsigned int SwapBytes32_ov031_0221e5d0(unsigned int value);
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(short value);
extern "C" int func_ov031_0221e5bc(int arg0, Struct_ov031_0221c5ac_3* arg1, int arg2);
extern "C" int CloseAOSSSocket_ov031_0221e5c8(int socket);
extern "C" int func_ov031_0221e4d8(void);
extern "C" unsigned int func_ov031_0221cfc4(unsigned int arg0, unsigned int arg1);
extern "C" int func_ov031_0221dc68(int arg0, Struct_ov031_0221c5ac_7* arg1, void* arg2, int arg3);
extern "C" void func_ov031_0221e6d4(Struct_ov031_0221c5ac_6* arg0);
extern "C" void func_ov031_0221e6e0(int arg0, Struct_ov031_0221c5ac_6* arg1);
extern "C" int func_ov031_0221e54c(int arg0, Struct_ov031_0221c5ac_6* arg1, void* arg2, void* arg3, Struct_ov031_0221c5ac_4* arg4);
extern "C" int func_ov031_0221e538(int arg0, void* arg1, int arg2, int arg3, Struct_ov031_0221c5ac_3* arg4, int* arg5);
extern "C" int SwapBytes16_ov031_0221e638(unsigned short value);
extern "C" int ProcessAOSSReply_ov031_0221d3b0(int stage, Struct_ov031_0221c5ac_5* packet, int* messageFailureCount, void* messageIds, int socket);
extern "C" int GetAOSSSessionStatus_ov031_0221d06c(void);
extern "C" int func_ov031_0221d078(Struct_ov031_0221c5ac* arg0);

extern Struct_ov031_022460dc data_ov031_022460dc;
extern Struct_ov031_0224e6e0_3 gAOSSSession_ov031_0224e6e0;
extern int data_ov031_0224e6e4;
extern Struct_ov031_0224b070 gAOSSSocketAndReportedProgress_ov031_0224b070;
extern Struct_ov031_0224e700 data_ov031_0224e700;

static inline Struct_ov031_0221c5ac_2* inline_ov031_0221c5ac_4(void) {
    return (Struct_ov031_0221c5ac_2*)AllocateAOSSMemory_ov031_0221c49c(0x58);
}

// USA: RunAOSSSession_ov031_0221c5ac
extern "C" THUMB int RunAOSSSession_ov031_0221c5ac(Struct_ov031_0221c5ac* parameters) {
    unsigned char messageIds[0x18] __attribute__((aligned(4)));
    unsigned char connectSettings[0x3c];
    Struct_ov031_0221c5ac_7 addresses;
    Struct_ov031_022460dc connectRetry = {-1, -1};
    Struct_ov031_022460dc messageRetry = {0, 0};
    int var5;
    int messageFailureCount;
    Struct_ov031_0221c5ac_3 senderAddress;
    int senderAddressLength;
    Struct_ov031_0221c5ac_6 pollEntry;
    Struct_ov031_0221c5ac_4 receiveTimeout;
    Struct_ov031_0221c5ac_3 localAddress;
    int searchResult;
    int stage;
    int nextStage;
    unsigned int sessionIPAddress;
    Struct_ov031_0221c5ac_5* packet;
    int timeoutSeconds;
    int timeoutMicroseconds;
    int timeoutMilliseconds;
    int result;
    short attemptCount;
    short retryDelay;
    int status;
    int socket;

    stage = 0;
    var5 = 1;
    messageFailureCount = 0;
    sessionIPAddress = 0;
    Memset_ov031_0221e52c(messageIds, 0, 0x18);

    connectRetry.attemptLimit_0_ = parameters->connectAttemptLimit_106_;
    if (connectRetry.attemptLimit_0_ == -1) {
        connectRetry.attemptLimit_0_ = 10;
    }
    messageRetry.attemptLimit_0_ = parameters->messageAttemptLimit_10a_;
    if (messageRetry.attemptLimit_0_ == -1) {
        messageRetry.attemptLimit_0_ = 10;
    }
    connectRetry.retryDelay_2_ = parameters->connectRetryDelay_108_;
    if (connectRetry.retryDelay_2_ == -1) {
        connectRetry.retryDelay_2_ = 100;
    }
    messageRetry.retryDelay_2_ = parameters->messageRetryDelay_10c_;
    if (messageRetry.retryDelay_2_ == -1) {
        messageRetry.retryDelay_2_ = 100;
    }
    timeoutMilliseconds = parameters->replyTimeout_10e_;
    if (timeoutMilliseconds == -1) {
        timeoutMilliseconds = 2000;
    }

    func_ov031_0221d008(parameters);
    if ((gAOSSSession_ov031_0224e6e0.requestedKeyFlags_2c_ & 1) != 1) {
        SetAOSSSessionStatus_ov031_0221d060(0x13);
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }

    attemptCount = 0;
    ReportAOSSProgress_ov031_0221d384(0);
    retryDelay = connectRetry.retryDelay_2_;
    for (;;) {
        if (gAOSSSession_ov031_0224e6e0.pSearchResults_4_ != 0) {
            FreeAOSSMemory_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
            gAOSSSession_ov031_0224e6e0.pSearchResults_4_ = 0;
        }
        if (RunAOSSAccessPointSearch_ov031_0221e964(&data_ov031_0224e6e4) == -1) {
            parameters->resultCode_116_ = 0xf;
            FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
            return -1;
        }
        status = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
        if (status == 4) {
            parameters->resultCode_116_ = 2;
            FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
            return -1;
        }
        if (status == 0) {
            break;
        }
        if (attemptCount >= connectRetry.attemptLimit_0_) {
            parameters->resultCode_116_ = 1;
            FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
            return -1;
        }
        func_ov031_0221ecac(retryDelay);
        attemptCount++;
    }

    ReportAOSSProgress_ov031_0221d384(1);
    Memset_ov031_0221e52c(connectSettings, 0, 0x3c);
    if (func_ov031_0221d310(connectSettings) != 0) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    gAOSSSession_ov031_0224e6e0.pConnectResult_c_ = inline_ov031_0221c5ac_4();
    if (gAOSSSession_ov031_0224e6e0.pConnectResult_c_ == 0) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.pConnectResult_c_, 0, 0x58);
    attemptCount = 0;
    if (connectRetry.attemptLimit_0_ > 0) {
        do {
            status = ConnectToAOSSAccessPoint_ov031_0221eadc(connectSettings, gAOSSSession_ov031_0224e6e0.pConnectResult_c_);
            if (status == -1) {
                parameters->resultCode_116_ = 0xf;
                FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                return -1;
            }
            if (status == 0) {
                if (status != 0 || gAOSSSession_ov031_0224e6e0.pConnectResult_c_->isConnected_0_ == 1) {
                    break;
                }
            }
            func_ov031_0221ecac(retryDelay);
            attemptCount++;
        } while (attemptCount < connectRetry.attemptLimit_0_);
    }
    if (attemptCount == connectRetry.attemptLimit_0_) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }

    if (func_ov031_0221e480(0xc0a80b65, 0xffffff00, 0xc0a80b65) != 0) {
        SetAOSSSessionStatus_ov031_0221d060(0xc);
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
    func_ov031_0221d354(3, messageIds, parameters->macAddress_110_);
    socket = func_ov031_0221e5b4(2, 2, 0);
    gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = socket;
    if (socket < 0) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    if (func_ov031_0221e5b0(socket, 0xffff, 1, &var5, 4) < 0) {
        SetAOSSSessionStatus_ov031_0221d060(0xb);
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    Memset_ov031_0221e52c(&localAddress, 0, 8);
    localAddress.unknown_1_ = 2;
    localAddress.ipAddress_4_ = SwapBytes32_ov031_0221e5d0(0xc0a80b65);
    localAddress.port_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
    if (func_ov031_0221e5bc(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_, &localAddress, 8) < 0) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }

    for (;;) {
        packet = gAOSSSession_ov031_0224e6e0.pPacketBuffer_14_;
        Memset_ov031_0221e52c(&addresses, 0, 0x14);
        addresses.localIPAddress_10_ = 0xc0a80b65;
        addresses.peerIPAddress_0_ = 0xc0a80b01;
        timeoutSeconds = timeoutMilliseconds / 1000;
        timeoutMicroseconds = timeoutMilliseconds % 1000 * 1000;
        for (;;) {
            if (stage == 1 && data_ov031_0224e700.hasRejoinedNetwork_1c_ != 1) {
                if (gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ != -1) {
                    CloseAOSSSocket_ov031_0221e5c8(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_);
                }
                gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = -1;
                if (func_ov031_0221e4d8() != 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                gAOSSSession_ov031_0224e6e0.pSearchResults_4_ = AllocateAOSSMemory_ov031_0221c49c(0x58);
                if (gAOSSSession_ov031_0224e6e0.pSearchResults_4_ == 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                for (;;) {
                    if (gAOSSSession_ov031_0224e6e0.pSearchResults_4_ != 0) {
                        FreeAOSSMemory_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
                        gAOSSSession_ov031_0224e6e0.pSearchResults_4_ = 0;
                    }
                    searchResult = RunAOSSAccessPointSearch_ov031_0221e964(&data_ov031_0224e6e4);
                    if (searchResult == -1) {
                        parameters->resultCode_116_ = 0xf;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    status = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
                    if (status == 4) {
                        parameters->resultCode_116_ = 2;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    if (status == 0) {
                        break;
                    }
                    if (attemptCount >= connectRetry.attemptLimit_0_) {
                        parameters->resultCode_116_ = 1;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    func_ov031_0221ecac(retryDelay);
                    attemptCount++;
                }
                if (searchResult == -1) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                gAOSSSession_ov031_0224e6e0.pConnectResult_c_ = inline_ov031_0221c5ac_4();
                if (gAOSSSession_ov031_0224e6e0.pConnectResult_c_ == 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.pConnectResult_c_, 0, 0x58);
                attemptCount = 0;
                if (connectRetry.attemptLimit_0_ > 0) {
                    do {
                        status = ConnectToAOSSAccessPoint_ov031_0221eadc(connectSettings, gAOSSSession_ov031_0224e6e0.pConnectResult_c_);
                        if (status == -1) {
                            parameters->resultCode_116_ = 0xf;
                            FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                            return -1;
                        }
                        if (status == 0) {
                            if (status != 0 || gAOSSSession_ov031_0224e6e0.pConnectResult_c_->isConnected_0_ == 1) {
                                break;
                            }
                        }
                        func_ov031_0221ecac(retryDelay);
                        attemptCount++;
                    } while (attemptCount < connectRetry.attemptLimit_0_);
                }
                if (attemptCount == connectRetry.attemptLimit_0_) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                sessionIPAddress = func_ov031_0221cfc4(gAOSSSession_ov031_0224e6e0.peerIPAddress_34_, gAOSSSession_ov031_0224e6e0.subnetMask_38_);
                if (func_ov031_0221e480(sessionIPAddress, gAOSSSession_ov031_0224e6e0.subnetMask_38_, sessionIPAddress) != 0) {
                    SetAOSSSessionStatus_ov031_0221d060(0xc);
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                data_ov031_0224e700.hasRejoinedNetwork_1c_ = 1;
                FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                socket = func_ov031_0221e5b4(2, 2, 0);
                gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = socket;
                if (socket < 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e5b0(socket, 0xffff, 1, &var5, 4) < 0) {
                    SetAOSSSessionStatus_ov031_0221d060(0xb);
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(&localAddress, 0, 8);
                localAddress.unknown_1_ = 2;
                localAddress.ipAddress_4_ = SwapBytes32_ov031_0221e5d0(sessionIPAddress);
                localAddress.port_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
                if (func_ov031_0221e5bc(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_, &localAddress, 8) < 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
            }

            if (func_ov031_0221dc68(stage, &addresses, messageIds, gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_) == -1) {
                SetAOSSSessionStatus_ov031_0221d060(stage + 0x1000);
                parameters->resultCode_116_ = 0xf;
                FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                return -1;
            }
            Memset_ov031_0221e52c(packet, 0, 0x5f8);
            func_ov031_0221e6d4(&pollEntry);
            func_ov031_0221e6e0(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_, &pollEntry);
            receiveTimeout.seconds_0_ = timeoutSeconds;
            receiveTimeout.microseconds_4_ = timeoutMicroseconds;
            if (func_ov031_0221e54c(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ + 1, &pollEntry, 0, 0, &receiveTimeout) > 0) {
                break;
            }
            if (++messageFailureCount > messageRetry.attemptLimit_0_) {
                if (stage == 0) {
                    SetAOSSSessionStatus_ov031_0221d060(0xf);
                } else if (stage == 1) {
                    SetAOSSSessionStatus_ov031_0221d060(0x10);
                } else {
                    SetAOSSSessionStatus_ov031_0221d060(0x11);
                }
                result = -1;
                goto end;
            }
            func_ov031_0221ecac(messageRetry.retryDelay_2_);
        }

        senderAddressLength = 8;
        status = func_ov031_0221e538(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_, packet->payload_c_, 0x5dc, 0, &senderAddress, &senderAddressLength);
        packet->pSocket_0_ = gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_;
        packet->length_4_ = SwapBytes16_ov031_0221e638(status);
        nextStage = ProcessAOSSReply_ov031_0221d3b0(stage, packet, &messageFailureCount, messageIds, gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_);
        if (nextStage == 100) {
            result = 0;
            goto end;
        }
        if (nextStage == -1) {
            result = -1;
            goto end;
        }
        if (stage != nextStage) {
            if (nextStage == 2) {
                if (gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ != -1) {
                    CloseAOSSSocket_ov031_0221e5c8(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_);
                }
                gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = -1;
                if (func_ov031_0221e4d8() != 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                attemptCount = 0;
                ReportAOSSProgress_ov031_0221d384(4);
                for (;;) {
                    if (gAOSSSession_ov031_0224e6e0.pSearchResults_4_ != 0) {
                        FreeAOSSMemory_ov031_0221c4ac(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
                        gAOSSSession_ov031_0224e6e0.pSearchResults_4_ = 0;
                    }
                    if (RunAOSSAccessPointSearch_ov031_0221e964(&data_ov031_0224e6e4) == -1) {
                        parameters->resultCode_116_ = 0xf;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    status = func_ov031_0221d294(gAOSSSession_ov031_0224e6e0.pSearchResults_4_);
                    if (status == 4) {
                        parameters->resultCode_116_ = 2;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    if (status == 0) {
                        break;
                    }
                    if (attemptCount >= connectRetry.attemptLimit_0_) {
                        parameters->resultCode_116_ = 1;
                        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                        return -1;
                    }
                    func_ov031_0221ecac(retryDelay);
                    attemptCount++;
                }
                gAOSSSession_ov031_0224e6e0.pConnectResult_c_ = inline_ov031_0221c5ac_4();
                if (gAOSSSession_ov031_0224e6e0.pConnectResult_c_ == 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(gAOSSSession_ov031_0224e6e0.pConnectResult_c_, 0, 0x58);
                attemptCount = 0;
                if (connectRetry.attemptLimit_0_ > 0) {
                    do {
                        status = ConnectToAOSSAccessPoint_ov031_0221eadc(connectSettings, gAOSSSession_ov031_0224e6e0.pConnectResult_c_);
                        if (status == -1) {
                            parameters->resultCode_116_ = 0xf;
                            FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                            return -1;
                        }
                        if (status == 0) {
                            if (status != 0 || gAOSSSession_ov031_0224e6e0.pConnectResult_c_->isConnected_0_ == 1) {
                                break;
                            }
                        }
                        func_ov031_0221ecac(retryDelay);
                        attemptCount++;
                    } while (attemptCount < connectRetry.attemptLimit_0_);
                }
                if (attemptCount == connectRetry.attemptLimit_0_) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e480(sessionIPAddress, gAOSSSession_ov031_0224e6e0.subnetMask_38_, sessionIPAddress) != 0) {
                    SetAOSSSessionStatus_ov031_0221d060(0xc);
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                socket = func_ov031_0221e5b4(2, 2, 0);
                gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = socket;
                if (socket < 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                if (func_ov031_0221e5b0(socket, 0xffff, 1, &var5, 4) < 0) {
                    SetAOSSSessionStatus_ov031_0221d060(0xb);
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
                Memset_ov031_0221e52c(&localAddress, 0, 8);
                localAddress.unknown_1_ = 2;
                localAddress.ipAddress_4_ = SwapBytes32_ov031_0221e5d0(sessionIPAddress);
                localAddress.port_2_ = SwapBytes16_ov031_0221e5f8(0x5790);
                if (func_ov031_0221e5bc(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_, &localAddress, 8) < 0) {
                    parameters->resultCode_116_ = 0xf;
                    FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
                    return -1;
                }
            }
            stage = nextStage;
            continue;
        }
        stage = nextStage;
        if (messageFailureCount > messageRetry.attemptLimit_0_) {
            if (stage == 0) {
                SetAOSSSessionStatus_ov031_0221d060(0xf);
            } else if (stage == 1) {
                SetAOSSSessionStatus_ov031_0221d060(0x10);
            } else {
                SetAOSSSessionStatus_ov031_0221d060(0x11);
            }
            result = -1;
            goto end;
        }
        func_ov031_0221ecac(messageRetry.retryDelay_2_);
    }

end:
    if (gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ != -1) {
        CloseAOSSSocket_ov031_0221e5c8(gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_);
    }
    gAOSSSocketAndReportedProgress_ov031_0224b070.pSocket_0_ = -1;
    if (func_ov031_0221e4d8() != 0) {
        parameters->resultCode_116_ = 0xf;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    if (result != 0) {
        unsigned char resultCode;
        switch (GetAOSSSessionStatus_ov031_0221d06c()) {
        case 15:
            resultCode = 3;
            break;
        case 16:
            resultCode = 4;
            break;
        case 17:
            resultCode = 5;
            break;
        case 20:
            resultCode = 7;
            break;
        case 21:
            resultCode = 8;
            break;
        default:
            resultCode = 0xf;
            break;
        }
        parameters->resultCode_116_ = resultCode;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    if (func_ov031_0221d078(parameters) != 0) {
        parameters->resultCode_116_ = 6;
        FreeAOSSSearchAndConnectResults_ov031_0221cfdc();
        return -1;
    }
    return 0;
}
