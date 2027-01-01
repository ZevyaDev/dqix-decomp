#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Timing.h"
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

typedef unsigned long Type_ov031_02201ef4;

struct Struct_ov031_0224c9e8 {
    unsigned long long randomState_0_;
    unsigned long long randomMultiplier_8_;
    unsigned long long randomIncrement_10_;
};

struct Struct_ov031_0224ca00 {
    unsigned int ipAddress_0_;
    unsigned char macAddress_4_[6];
    unsigned short lastUsedTime_a_;
};

struct Struct_ov031_0224ca60 {
    unsigned char unknown_0_[0xa];
    unsigned short localPort_a_;
    unsigned char unknown_c_[0x18 - 0xc];
    unsigned short remotePort_18_;
    unsigned char unknown_1a_[2];
    unsigned int remoteIPAddress_1c_;
    unsigned char unknown_20_[4];
    unsigned int unknown_24_;
    unsigned int unknown_28_;
    unsigned char unknown_2c_[0x3c - 0x2c];
    int unknown_3c_;
    void* unknown_40_;
    unsigned char unknown_44_[4];
    int unknown_48_;
    void* unknown_4c_;
    unsigned char unknown_50_[0x64 - 0x50];
};

struct Struct_ov031_0224cca8 {
    unsigned long unknown_0_;
    unsigned short fragmentCount_4_;
    unsigned short unknown_6_;
    unsigned short unknown_8_;
    unsigned short unknown_a_;
    unsigned short unknown_c_[8];
    unsigned short unknown_1c_[8];
    unsigned long unknown_2c_;
    unsigned char* unknown_30_;
    unsigned char* pPacketBuffer_34_;
};

extern unsigned char gFrameBodyHeader_ov031_0224968c[8];
extern unsigned char gMACAddress_ov031_0224ce68[6];
extern unsigned char data_ov031_0224ced6[0x12c] __attribute__((aligned(2)));

unsigned char gIPStack_ov031_0224c980;
static unsigned char data_ov031_0224c981;
static unsigned short gSentIPPacketCount_ov031_0224c986;
static inline unsigned short inline_ov031_02201364(void) {
    static unsigned short pingseq = 0;
    return pingseq++;
}
static unsigned short ephemeral_port;
static unsigned short gTCPSegmentSizeLimit_ov031_0224c982;
static unsigned short unk_0a;
static volatile unsigned int lan_buflen;
static unsigned int dhcp_server;
static ProcessorContext* volatile recv_waiter;
unsigned int gLocalIPAddress_ov031_0224c9d0;
static void (*dhcp_callback)(void);
static unsigned int cps_mode;
static int calm_down;
void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);
static void (*scavenger)(void);
unsigned int gGatewayIPAddress_ov031_0224c9ac;
static unsigned int requested_ip;
static unsigned int dhcp_retry;
static unsigned int lease_time;
static unsigned char* lan_buf;
static unsigned int yield_wait;
static int cps_state;
unsigned int gSubnetMask_ov031_0224c99c;
void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned long);
static volatile unsigned int recv_head;
static volatile unsigned int recv_tail;
static int (*link_is_on)(void);
unsigned int gDNSServerIPAddresses_ov031_0224c9e0[2];
Struct_ov031_0224c9e8 gIPStackRandom_ov031_0224c9e8;
Struct_ov031_0224ca00 gMACAddressTable_ov031_0224ca00[8];
Struct_ov031_0224ca60 gIPStackMaintenanceConnection_ov031_0224ca60;
Struct_ov031_0224ca60 gTCPResetConnection_ov031_0224cac4;
ProcessorContext gIPStackMaintenanceContext_ov031_0224cb28;
ProcessorContext gIPStackReceiveContext_ov031_0224cbe8;
Struct_ov031_0224cca8 gFragmentedPackets_ov031_0224cca8[8];

struct Struct_ov031_02200160 {
    void* pContext_0_;
    int waitKind_4_;
    unsigned char state_8_;
};

extern "C" void ClearSSLSessionCache_ov031_0220ab78();

// USA: ResetIPStack_ov031_02200160
extern "C" ARM void ResetIPStack_ov031_02200160(int stackState) {
    int hasAddress = gLocalIPAddress_ov031_0224c9d0 != 0;

    cps_state = stackState;
    gLocalIPAddress_ov031_0224c9d0 = 0;
    gSubnetMask_ov031_0224c99c = 0;
    gGatewayIPAddress_ov031_0224c9ac = 0;
    gDNSServerIPAddresses_ov031_0224c9e0[0] = 0;
    gDNSServerIPAddresses_ov031_0224c9e0[1] = 0;
    dhcp_server = 0;
    if (!hasAddress) {
        return;
    }

    VectorizedMemset(gMACAddressTable_ov031_0224ca00, 0, 0x60);

    ProcessorContext* context = gContextScheduler_02111304.firstContext;
    if (context != NULL) {
        do {
            Struct_ov031_02200160* connection = (Struct_ov031_02200160*)context->unknown_A4;
            if (connection != NULL && connection->pContext_0_ != NULL) {
                if (connection->state_8_ != 0xa && connection->state_8_ != 0xb) {
                    connection->state_8_ = 0;
                }
                if (connection->waitKind_4_ != 0) {
                    connection->waitKind_4_ = 0;
                    MarkContextReadyAndSwitch((ProcessorContext*)connection->pContext_0_);
                }
            }
            context = context->pNext;
        } while (context != NULL);
    }

    int i = 0;
    Struct_ov031_0224cca8* fragmentedPacket = gFragmentedPackets_ov031_0224cca8;
    do {
        if (fragmentedPacket->fragmentCount_4_ != 0) {
            gIPStackFreeFunction_ov031_0224c9c0(fragmentedPacket->pPacketBuffer_34_);
            fragmentedPacket->fragmentCount_4_ = 0;
        }
        i++;
        fragmentedPacket++;
    } while (i < 8);

    ClearSSLSessionCache_ov031_0220ab78();
}

void CycleCurrentPriorityContexts();
void SleepCurrentContext(unsigned int);

// USA: YieldCurrentContext_ov031_02200264
extern "C" ARM void YieldCurrentContext_ov031_02200264(void) {
    unsigned int milliseconds = yield_wait;
    if (milliseconds == 0) {
        CycleCurrentPriorityContexts();
    } else {
        SleepCurrentContext(milliseconds);
    }
}

// USA: func_ov031_0220028c
extern "C" ARM void func_ov031_0220028c(void) {
}

// USA: func_ov031_02200290
extern "C" ARM int func_ov031_02200290() {
    return 1;
}

typedef unsigned char Type_020b1300;
typedef unsigned short Type_020b0a1c;
typedef unsigned long Type_020b11c8;
typedef unsigned long long Type_020b11c8_2;
typedef int Type_020b0a1c_2;

typedef struct {
    Type_020b11c8 unknown_0_;
    void* (*pIPStackAllocateFunction_4_)(Type_020b11c8);
    void (*pIPStackFreeFunction_8_)(void*);
    void (*pNoDHCPFunction_c_)(void);
    Type_020b0a1c_2 (*pIsAccessPointConnectedFunction_10_)(void);
    unsigned long long randomSeed_14_;
    Type_020b1300* pFrameBuffer_1c_;
    Type_020b11c8 frameBufferSize_20_;
    Type_020b11c8 segmentSizeLimit_24_;
    Type_020b11c8 requestedIPAddress_28_;
    Type_020b11c8 yieldMilliseconds_2c_;
} Struct_ov031_02200298;

extern unsigned int gIPStackContextPriority_ov031_02249680;
extern unsigned char gIPStackYieldMilliseconds_ov031_0224e1c0[];
extern unsigned char data_ov031_0224d9c0[];
#define CPS_MIDDLEWARE ((const void*)0x02000c04)
extern "C" void ReferenceLibraryTag_02000b9c(const void*);

extern "C" void func_ov031_02203008(void);
extern "C" void func_ov031_02203c6c(void);
extern "C" void GetMACAddress_020c99ac(void*);

static inline void inline_ov031_02200298(Struct_ov031_0224c9e8* arg0, Type_020b11c8_2 arg1) {
    arg0->randomState_0_ = arg1;
    arg0->randomMultiplier_8_ = (1566083941LL << 32) + 1812433253LL;
    arg0->randomIncrement_10_ = 2531011;
}

static inline Type_020b11c8 inline_ov031_02200298_2(Struct_ov031_0224c9e8* arg0, Type_020b11c8 arg1) {
    arg0->randomState_0_ = arg0->randomMultiplier_8_ * arg0->randomState_0_ + arg0->randomIncrement_10_;
    if (arg1 == 0) {
        return (Type_020b11c8)(arg0->randomState_0_ >> 32);
    } else {
        return (Type_020b11c8)(((arg0->randomState_0_ >> 32) * arg1) >> 32);
    }
}

// USA: func_ov031_02200298
extern "C" ARM void func_ov031_02200298(Struct_ov031_02200298* arg0) {
    ReferenceLibraryTag_02000b9c(CPS_MIDDLEWARE);
    Type_020b11c8_2 var0 = arg0->randomSeed_14_;
    if (var0) {
        inline_ov031_02200298(&gIPStackRandom_ov031_0224c9e8, var0);
    } else {
        inline_ov031_02200298(&gIPStackRandom_ov031_0224c9e8, GetCurrentTimestamp());
    }
    if (arg0->pIPStackAllocateFunction_4_ && arg0->pIPStackFreeFunction_8_) {
        gIPStackAllocateFunction_ov031_0224c994 = arg0->pIPStackAllocateFunction_4_;
        gIPStackFreeFunction_ov031_0224c9c0 = arg0->pIPStackFreeFunction_8_;
    } else {
        gIPStackAllocateFunction_ov031_0224c994 = (void* (*)(Type_020b11c8))func_ov031_0220028c;
        gIPStackFreeFunction_ov031_0224c9c0 = (void (*)(void*))func_ov031_0220028c;
    }
    cps_mode = arg0->unknown_0_;
    if (arg0->segmentSizeLimit_24_) gTCPSegmentSizeLimit_ov031_0224c982 = arg0->segmentSizeLimit_24_;
    else gTCPSegmentSizeLimit_ov031_0224c982 = 0x5b4;
    requested_ip = arg0->requestedIPAddress_28_;
    yield_wait = arg0->yieldMilliseconds_2c_;
    if (arg0->pNoDHCPFunction_c_) dhcp_callback = arg0->pNoDHCPFunction_c_;
    else dhcp_callback = func_ov031_0220028c;
    if (arg0->pIsAccessPointConnectedFunction_10_) link_is_on = arg0->pIsAccessPointConnectedFunction_10_;
    else link_is_on = func_ov031_02200290;
    lan_buf = arg0->pFrameBuffer_1c_;
    lan_buflen = arg0->frameBufferSize_20_;
    recv_tail = 0;
    recv_head = 0;
    ephemeral_port = 0x400 + inline_ov031_02200298_2(&gIPStackRandom_ov031_0224c9e8, 0xf88);
    GetMACAddress_020c99ac(gMACAddress_ov031_0224ce68);
    data_ov031_0224c981 = 0;
    PopulateContext(&gIPStackReceiveContext_ov031_0224cbe8, (unsigned int)func_ov031_02203008, 0, (unsigned int)gIPStackYieldMilliseconds_ov031_0224e1c0, 0x800, gIPStackContextPriority_ov031_02249680);
    PopulateContext(&gIPStackMaintenanceContext_ov031_0224cb28, (unsigned int)func_ov031_02203c6c, 0, (unsigned int)data_ov031_0224d9c0, 0x800, gIPStackContextPriority_ov031_02249680);
    MarkContextReadyAndSwitch(&gIPStackReceiveContext_ov031_0224cbe8);
    MarkContextReadyAndSwitch(&gIPStackMaintenanceContext_ov031_0224cb28);
}

bool IsContextInactive(ProcessorContext* context);

// USA: RequestIPStackMaintenanceStop_ov031_022004d4
extern "C" ARM int RequestIPStackMaintenanceStop_ov031_022004d4(void) {
	int priorState = DisableIRQInterrupts();
	int isMaintenanceEnded = IsContextInactive(&gIPStackMaintenanceContext_ov031_0224cb28);
	if (isMaintenanceEnded == 0) {
		if (calm_down == 0) {
			calm_down = 1;
			MarkContextReadyAndSwitch(&gIPStackMaintenanceContext_ov031_0224cb28);
		}
	}
	SetIRQInterruptState(priorState);
	return isMaintenanceEnded;
}

// USA: SetIPStackPeriodicFunction_ov031_02200524
extern "C" ARM void SetIPStackPeriodicFunction_ov031_02200524(int periodicFunction) {
	scavenger = (void (*)(void))periodicFunction;
}

// USA: StopIPStackContexts_ov031_02200534
extern "C" ARM void StopIPStackContexts_ov031_02200534(void) {
    RequestIPStackMaintenanceStop_ov031_022004d4();
    AwaitContextCompletion(&gIPStackMaintenanceContext_ov031_0224cb28);
    ShutdownContext(&gIPStackReceiveContext_ov031_0224cbe8);
    recv_waiter = 0;
    ResetIPStack_ov031_02200160(0);
    lan_buf = 0;
    lan_buflen = 0;
}

extern unsigned int gIPStackContextPriority_ov031_02249680;

// USA: SetIPStackContextPriority_ov031_0220057c
extern "C" ARM void SetIPStackContextPriority_ov031_0220057c(unsigned int contextPriority) {
	gIPStackContextPriority_ov031_02249680 = contextPriority;
	ChangeContextPriority(&gIPStackReceiveContext_ov031_0224cbe8, contextPriority);
	ChangeContextPriority(&gIPStackMaintenanceContext_ov031_0224cb28, contextPriority);
}

// USA: AddBytesToChecksum_ov031_022005b4
extern "C" ARM unsigned int AddBytesToChecksum_ov031_022005b4(unsigned char* bytes, unsigned int remainingLength, unsigned int checksum) {
	if ((unsigned int)bytes & 1) {
		if (remainingLength > 1) {
			do {
				unsigned short bigEndianWord = ((unsigned int)bytes[0] << 8) | bytes[1];
				checksum += bigEndianWord;
				bytes += 2;
				remainingLength -= 2;
			} while (remainingLength > 1);
		}
	} else {
		unsigned short initialChecksum = (unsigned short)checksum;
		checksum = (unsigned short)((initialChecksum >> 8) | (initialChecksum << 8));
		if (remainingLength > 1) {
			do {
				checksum += *(unsigned short*)bytes;
				bytes += 2;
				remainingLength -= 2;
			} while (remainingLength > 1);
		}
		unsigned int loweredBytes = (checksum >> 8) & 0xff00ff;
		unsigned int raisedBytes = (checksum << 8) & 0xff00ff00;
		checksum = loweredBytes | raisedBytes;
		checksum = (checksum >> 16) | (checksum << 16);
	}
	if (remainingLength != 0) {
		checksum += (unsigned int)bytes[0] << 8;
	}
	checksum = (checksum & 0xffff) + (checksum >> 16);
	checksum += checksum >> 16;
	return (unsigned short)checksum;
}

// USA: FinishChecksum_ov031_02200668
extern "C" ARM unsigned int FinishChecksum_ov031_02200668(unsigned int checksum) {
	unsigned short invertedChecksum = (unsigned short)(checksum ^ 0xffff);
	if (invertedChecksum == 0) {
		return 0xffff;
	}
	return invertedChecksum;
}

// USA: CalculateChecksum_ov031_02200684
extern "C" ARM unsigned int CalculateChecksum_ov031_02200684(void* bytes, unsigned int length) {
	unsigned int checksum = AddBytesToChecksum_ov031_022005b4((unsigned char*)bytes, length, 0);
	return FinishChecksum_ov031_02200668((unsigned short)checksum);
}

// USA: IsSegmentChecksumWrong_ov031_022006a0
extern "C" ARM int IsSegmentChecksumWrong_ov031_022006a0(void* segment, unsigned int length, void* ipHeader, unsigned int protocol) {
	unsigned int checksum = AddBytesToChecksum_ov031_022005b4((unsigned char*)segment, length, protocol);
	checksum = AddBytesToChecksum_ov031_022005b4((unsigned char*)((char*)ipHeader + 0xc), 8, checksum);
	unsigned int completeSum = checksum + length;
	if (completeSum & 0x10000) {
		completeSum = (unsigned short)(completeSum + 1);
	}
	return completeSum != 0xffff;
}

// USA: IsLocalNetworkAddress_ov031_022006f0
extern "C" ARM int IsLocalNetworkAddress_ov031_022006f0(int ipAddress) {
	int isLocal = 1;
	if (ipAddress != -1 && ipAddress != 0x7F000001) {
		unsigned int subnetMask = gSubnetMask_ov031_0224c99c;
		if ((ipAddress & subnetMask) != (gLocalIPAddress_ov031_0224c9d0 & subnetMask)) isLocal = 0;
	}
	return isLocal;
}

// USA: GetNextHopAddress_ov031_02200730
extern "C" ARM int GetNextHopAddress_ov031_02200730(int ipAddress) {
	int nextHopAddress = ipAddress;
	if (IsLocalNetworkAddress_ov031_022006f0(ipAddress) == 0) {
		nextHopAddress = gGatewayIPAddress_ov031_0224c9ac;
	}
	return nextHopAddress;
}

// USA: IsLocalBroadcastAddress_ov031_02200754
extern "C" ARM int IsLocalBroadcastAddress_ov031_02200754(unsigned int ipAddress) {
	int isBroadcast = 0;
	if (IsLocalNetworkAddress_ov031_022006f0(ipAddress) != 0) {
		unsigned int hostMask = ~gSubnetMask_ov031_0224c99c;
		if (hostMask == (hostMask & ipAddress)) {
			isBroadcast = 1;
		}
	}
	return isBroadcast;
}

// USA: IsMulticastAddress_ov031_02200790
extern "C" ARM int IsMulticastAddress_ov031_02200790(unsigned int ipAddress) {
	return (ipAddress & 0xf0000000) == 0xe0000000;
}

// USA: IsAcceptedDestinationAddress_ov031_022007a4
extern "C" ARM int IsAcceptedDestinationAddress_ov031_022007a4(int ipAddress) {
	int localIPAddress = gLocalIPAddress_ov031_0224c9d0;
	int isAccepted = 1;
	int isThisDeviceOrBroadcastOrUnset = 1;
	int isThisDeviceOrUnset = 1;
	int isOwnAddressOrUnset = 1;
	if (localIPAddress != 0 && ipAddress != localIPAddress) isOwnAddressOrUnset = 0;
	if (!isOwnAddressOrUnset) {
		if (ipAddress != 0x7f000001) isThisDeviceOrUnset = 0;
	}
	if (!isThisDeviceOrUnset) {
		if (IsLocalBroadcastAddress_ov031_02200754(ipAddress) == 0) isThisDeviceOrBroadcastOrUnset = 0;
	}
	if (!isThisDeviceOrBroadcastOrUnset) {
		if (IsMulticastAddress_ov031_02200790(ipAddress) == 0) isAccepted = 0;
	}
	return isAccepted;
}

// USA: CompareMACAddresses_ov031_02200824
extern "C" ARM int CompareMACAddresses_ov031_02200824(unsigned short* firstMACAddress, unsigned short* secondMACAddress) {
	int i = 0;
	do {
		if (*firstMACAddress++ != *secondMACAddress++) return 1;
		i++;
	} while (i < 3);
	return 0;
}

extern "C" int SendFrameThroughAccessPoint_ov031_0220f104(void* destinationMACAddress, void* frameBody, unsigned int frameBodyLength, void* secondPayload, unsigned int secondLength);

// USA: SendWirelessFrame_ov031_02200850
extern "C" ARM void SendWirelessFrame_ov031_02200850(void* frame, unsigned int frameLength, void* secondPayload, unsigned int secondLength) {
	VectorizedInvertedMemcpy(gFrameBodyHeader_ov031_0224968c, (char*)frame + 6, 6);
	int sendResult = SendFrameThroughAccessPoint_ov031_0220f104(frame, (char*)frame + 6, frameLength - 6, secondPayload, secondLength);
	gIPStack_ov031_0224c980 = sendResult < 0;
}

// USA: StoreReceivedFrame_ov031_022008ac
extern "C" ARM void StoreReceivedFrame_ov031_022008ac(void* sourceMACAddress, void* destinationMACAddress, unsigned char* frameBody, unsigned int frameBodyLength, void* secondPayload, unsigned int secondLength) {
	if (lan_buf == NULL || lan_buflen == 0) {
		return;
	}
	unsigned int totalLength = frameBodyLength + secondLength;
	if (totalLength < 8 || totalLength > 0x5e4) {
		return;
	}
	if (frameBody[0] != gFrameBodyHeader_ov031_0224968c[0] || frameBody[1] != gFrameBodyHeader_ov031_0224968c[1] ||
	    frameBody[2] != gFrameBodyHeader_ov031_0224968c[2] || frameBody[6] != 8) {
		return;
	}
	if (frameBody[7] != 0 && frameBody[7] != 6) {
		return;
	}
	unsigned short entryLength = (totalLength + 9) & ~1;
	unsigned int nextHead = recv_head + entryLength;
	if (recv_head < recv_tail && recv_tail <= nextHead) {
		return;
	}
	if (nextHead == lan_buflen) {
		nextHead = 0;
		if (recv_tail == 0) {
			return;
		}
	} else if (nextHead > lan_buflen) {
		nextHead = entryLength;
		if (recv_tail <= entryLength) {
			return;
		}
	}
	if (recv_head + entryLength > lan_buflen) {
		if (lan_buflen - recv_head >= 2) {
			*(unsigned short*)(lan_buf + recv_head) = 0;
		}
		recv_head = 0;
	}
	*(unsigned short*)(lan_buf + recv_head) = entryLength;
	VectorizedInvertedMemcpy(destinationMACAddress, lan_buf + recv_head + 2, 6);
	VectorizedInvertedMemcpy(sourceMACAddress, lan_buf + recv_head + 8, 6);
	VectorizedInvertedMemcpy(frameBody + 6, lan_buf + recv_head + 0xe, frameBodyLength - 6);
	if (secondPayload != NULL && secondLength != 0) {
		VectorizedInvertedMemcpy(secondPayload, lan_buf + recv_head + 8 + frameBodyLength, secondLength);
	}
	recv_head = nextHead;
}

bool IsContextInactive(ProcessorContext* context);
void MarkContextReadyAndSwitch(ProcessorContext* context);

// USA: func_ov031_02200aa0
extern "C" ARM void func_ov031_02200aa0(void* arg0, int arg1, void* arg2, void* arg3) {
	StoreReceivedFrame_ov031_022008ac(arg0, (void*)arg1, (unsigned char*)arg2, (unsigned int)arg3, (void*)0, 0);
	if (recv_waiter == NULL) return;
	if (IsContextInactive(recv_waiter)) return;
	MarkContextReadyAndSwitch(recv_waiter);
}

// USA: WaitForReceivedFrame_ov031_02200af8
extern "C" ARM void* WaitForReceivedFrame_ov031_02200af8(unsigned int* outFrameLength) {
	int priorState = DisableIRQInterrupts();
	if (recv_tail == recv_head) {
		do {
			recv_waiter = gContextScheduler_02111304.activeContext;
			BlockCurrentContext(NULL);
			recv_waiter = 0;
		} while (recv_tail == recv_head);
	}
	SetIRQInterruptState(priorState);

	unsigned char* frameBuffer = lan_buf;
	unsigned int entryLength;
	do {
		if (lan_buflen - recv_tail < 2) {
			recv_tail = 0;
		}
		entryLength = *(unsigned short*)(frameBuffer + recv_tail);
		if (entryLength == 0) {
			recv_tail = 0;
		}
	} while (entryLength == 0);

	*outFrameLength = entryLength - 2;
	return lan_buf + recv_tail + 2;
}

// USA: RemoveReceivedFrame_ov031_02200bb8
extern "C" ARM void RemoveReceivedFrame_ov031_02200bb8(void) {
	int priorState = DisableIRQInterrupts();
	recv_tail = recv_tail +
		*(unsigned short*)(lan_buf + recv_tail);
	if (recv_tail >= lan_buflen) {
		recv_tail = 0;
	}
	SetIRQInterruptState(priorState);
}

struct Struct_ov031_02200bfc { unsigned int ipAddress_0_; unsigned char unknown_4_[6]; unsigned short unknown_a_; };
extern unsigned char gBroadcastMACAddress_ov031_02249684[6];

// USA: FindMACAddress_ov031_02200bfc
extern "C" ARM unsigned char* FindMACAddress_ov031_02200bfc(unsigned int ipAddress) {
    unsigned int i;
    int priorState = DisableIRQInterrupts();
    unsigned char* macAddress = NULL;
    if (ipAddress == 0x7f000001 || ipAddress == gLocalIPAddress_ov031_0224c9d0) macAddress = gMACAddress_ov031_0224ce68;
    else if (IsLocalBroadcastAddress_ov031_02200754(ipAddress) || IsMulticastAddress_ov031_02200790(ipAddress)) macAddress = gBroadcastMACAddress_ov031_02249684;
    else {
        Struct_ov031_02200bfc* entry = (Struct_ov031_02200bfc*)gMACAddressTable_ov031_0224ca00;
        i = 0;
        do {
            if (ipAddress == entry->ipAddress_0_) {
                unsigned int currentTime = GetCurrentTimestamp() >> 16;
                gMACAddressTable_ov031_0224ca00[i].lastUsedTime_a_ = currentTime;
                macAddress = gMACAddressTable_ov031_0224ca00[i].macAddress_4_;
                break;
            }
            i++;
            entry++;
        } while (i < 8);
    }
    SetIRQInterruptState(priorState);
    return macAddress;
}

struct Struct_ov031_02200ccc {
    unsigned char destinationMACAddress_0_[6];
    unsigned char sourceMACAddress_6_[6];
    unsigned short frameType_c_;
    unsigned char unknown_e_;
    unsigned char hardwareType_f_;
    unsigned char protocolType_10_;
    unsigned char unknown_11_;
    unsigned short addressLengths_12_;
    unsigned char unknown_14_;
    unsigned char operation_15_;
    unsigned char senderMACAddress_16_[6];
    unsigned short senderIPAddressHigh_1c_;
    unsigned short senderIPAddressLow_1e_;
    unsigned char unknown_20_[6];
    unsigned short targetIPAddressHigh_26_;
    unsigned short targetIPAddressLow_28_;
};

#define Swap16_02200ccc(value) (unsigned short)(((value) >> 8) | ((value) << 8))

// USA: SendARPRequest_ov031_02200ccc
extern "C" ARM void SendARPRequest_ov031_02200ccc(unsigned int targetIPAddress) {
    Struct_ov031_02200ccc requestFrame;
    VectorizedMemset(&requestFrame, 0, 42);
    VectorizedMemset(requestFrame.destinationMACAddress_0_, 255, 6);
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, requestFrame.sourceMACAddress_6_, 6);
    requestFrame.frameType_c_ = 0x0608;
    requestFrame.hardwareType_f_ = 1;
    requestFrame.protocolType_10_ = 8;
    requestFrame.addressLengths_12_ = 0x0406;
    requestFrame.operation_15_ = 1;
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, requestFrame.senderMACAddress_16_, 6);
    unsigned short targetAddressHigh;
    unsigned short targetAddressLow;
    unsigned int localIPAddress = gLocalIPAddress_ov031_0224c9d0;
    unsigned short localAddressHigh = localIPAddress >> 16;
    unsigned short localAddressLow = localIPAddress;
    targetAddressHigh = targetIPAddress >> 16;
    targetAddressLow = targetIPAddress;
    requestFrame.senderIPAddressHigh_1c_ = Swap16_02200ccc(localAddressHigh);
    requestFrame.senderIPAddressLow_1e_ = Swap16_02200ccc(localAddressLow);
    requestFrame.targetIPAddressHigh_26_ = Swap16_02200ccc(targetAddressHigh);
    requestFrame.targetIPAddressLow_28_ = Swap16_02200ccc(targetAddressLow);
    SendWirelessFrame_ov031_02200850(&requestFrame, 42, NULL, 0);
}

// USA: RequestMACAddress_ov031_02200dc8
extern "C" ARM int RequestMACAddress_ov031_02200dc8(int targetIPAddress) {
	unsigned int attemptCount = 0;
	do {
		SendARPRequest_ov031_02200ccc(targetIPAddress);
		unsigned int waitCount = 0;
		do {
			if (gLocalIPAddress_ov031_0224c9d0 == 0) {
				return 0;
			}
			SleepCurrentContext(100);
			int macAddress = (int)FindMACAddress_ov031_02200bfc(targetIPAddress);
			if (macAddress != 0) {
				return macAddress;
			}
			waitCount++;
		} while (waitCount < 20);
		attemptCount++;
	} while (attemptCount < 8);
	return 0;
}

struct Struct_ov031_02200e38 {
    unsigned int ipAddress_0_;
    unsigned char unknown_4_[6];
    unsigned short lastUsedTime_a_;
};
extern "C" ARM void UpdateMACAddressTable_ov031_02200e38(const void* macAddress, unsigned int ipAddress, int isAddingAllowed) {
    if (ipAddress == 0x7f000001 || ipAddress == gLocalIPAddress_ov031_0224c9d0) return;
    if (!IsLocalNetworkAddress_ov031_022006f0(ipAddress)) return;
    if (IsMulticastAddress_ov031_02200790(ipAddress)) return;
    unsigned short currentTime = GetCurrentTimestamp() >> 16;
    {
    unsigned int i = 0;
    Struct_ov031_02200e38* entry = (Struct_ov031_02200e38*)gMACAddressTable_ov031_0224ca00;
    do {
        if (ipAddress == entry->ipAddress_0_) {
            gMACAddressTable_ov031_0224ca00[i].lastUsedTime_a_ = currentTime;
            VectorizedInvertedMemcpy(macAddress, gMACAddressTable_ov031_0224ca00[i].macAddress_4_, 6);
            return;
        }
        ++i;
        ++entry;
    } while (i < 8);
    }
    if (!isAddingAllowed) return;
    unsigned int replacedIndex;
    unsigned short largestAge = 0;
    replacedIndex = largestAge;
    Struct_ov031_02200e38* candidateEntry = (Struct_ov031_02200e38*)gMACAddressTable_ov031_0224ca00;
    unsigned int candidateIndex = 0;
    do {
        if (!candidateEntry->ipAddress_0_) {
            replacedIndex = candidateIndex;
            break;
        }
        unsigned int entryAge = currentTime - candidateEntry->lastUsedTime_a_;
        if (largestAge < (short)entryAge) {
            replacedIndex = candidateIndex;
            largestAge = entryAge;
        }
        ++candidateIndex;
        ++candidateEntry;
    } while (candidateIndex < 8);
    gMACAddressTable_ov031_0224ca00[replacedIndex].ipAddress_0_ = ipAddress;
    VectorizedInvertedMemcpy(macAddress, gMACAddressTable_ov031_0224ca00[replacedIndex].macAddress_4_, 6);
    gMACAddressTable_ov031_0224ca00[replacedIndex].lastUsedTime_a_ = currentTime;
}

// USA: SendFrameToIPAddress_ov031_02200f74
extern "C" ARM void SendFrameToIPAddress_ov031_02200f74(unsigned char* payload, unsigned int payloadLength, int secondPayload, int secondLength, unsigned int destinationIPAddress, unsigned short frameType) {
	unsigned short bigEndianFrameType = (unsigned short)((frameType >> 8) | (frameType << 8));
	*(unsigned short*)(payload - 2) = bigEndianFrameType;

	if (IsMulticastAddress_ov031_02200790(destinationIPAddress) == 0) {
		int nextHopAddress = GetNextHopAddress_ov031_02200730((int)destinationIPAddress);
		if (nextHopAddress == 0) return;
		int destinationMACAddress = (int)FindMACAddress_ov031_02200bfc(nextHopAddress);
		if (destinationMACAddress == 0) {
			destinationMACAddress = RequestMACAddress_ov031_02200dc8(nextHopAddress);
		}
		if (destinationMACAddress == 0) return;
		VectorizedInvertedMemcpy((const void*)destinationMACAddress, payload - 0xe, 6);
	} else {
		payload[-0xe] = 1;
		payload[-0xd] = 0;
		payload[-0xc] = 0x5e;
		payload[-0xb] = (destinationIPAddress >> 16) & 0x7f;
		payload[-0xa] = (unsigned char)(destinationIPAddress >> 8);
		payload[-9] = (unsigned char)destinationIPAddress;
	}

	VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, payload - 8, 6);
	SendWirelessFrame_ov031_02200850(payload - 0xe, payloadLength + 0xe, (void*)secondPayload, secondLength);
}

struct Struct_ov031_02201044 {
    unsigned short unknown_0_;
    unsigned short totalLength_2_;
    unsigned short unknown_4_;
    unsigned short fragmentOffset_6_;
    unsigned short unknown_8_;
    unsigned short checksum_a_;
    unsigned int unknown_c_;
    unsigned int unknown_10_;
};
struct Struct_ov017_021d1118 {
    unsigned char unknown_0_[8];
    Struct_ov031_02201044 unknown_8_;
};

static inline int inline_ov031_02201044(int arg0) { return (arg0 >> 8) | (arg0 << 8); }

// USA: func_ov031_02201044
extern "C" ARM void func_ov031_02201044(unsigned char* arg0, int arg1, void* arg2, int arg3, unsigned int arg4, int arg5) {
    unsigned short var0 = arg1 + 0x14 + arg3;
    ((Struct_ov031_02201044*)arg0)[-1].totalLength_2_ = inline_ov031_02201044(var0);
    ((Struct_ov031_02201044*)arg0)[-1].fragmentOffset_6_ = inline_ov031_02201044((unsigned short)arg5);
    ((Struct_ov031_02201044*)arg0)[-1].checksum_a_ = 0;
    int var1 = CalculateChecksum_ov031_02200684((Struct_ov031_02201044*)arg0 - 1, 0x14);
    ((Struct_ov031_02201044*)arg0)[-1].checksum_a_ = inline_ov031_02201044(var1);
    if (arg4 != 0x7f000001 && arg4 != gLocalIPAddress_ov031_0224c9d0) {
        SendFrameToIPAddress_ov031_02200f74((unsigned char*)((Struct_ov031_02201044*)arg0 - 1), arg1 + 0x14, (int)arg2, arg3, arg4, 0x800);
    }
    if (arg4 != 0x7f000001 && arg4 != gLocalIPAddress_ov031_0224c9d0) {
        if (!IsMulticastAddress_ov031_02200790(arg4)) return;
    }
    VectorizedInvertedMemcpy(gFrameBodyHeader_ov031_0224968c, ((Struct_ov017_021d1118*)arg0)[-1].unknown_0_, 8);
    int var2 = DisableIRQInterrupts();
    StoreReceivedFrame_ov031_022008ac(gMACAddress_ov031_0224ce68, gMACAddress_ov031_0224ce68, (unsigned char*)((Struct_ov017_021d1118*)arg0 - 1), arg1 + 0x1c, arg2, arg3);
    SetIRQInterruptState(var2);
}

struct Struct_ov031_0220116c {
    unsigned char versionAndHeaderLength_0_, serviceType_1_;
    unsigned short unknown_2_, packetID_4_, unknown_6_;
    unsigned char timeToLive_8_, protocol_9_;
    unsigned short unknown_a_, sourceIPAddressHigh_c_, sourceIPAddressLow_e_, destinationIPAddressHigh_10_, destinationIPAddressLow_12_;
};

static inline unsigned short inline_ov031_0220116c(unsigned short arg0) {
    return (arg0 >> 8) | (arg0 << 8);
}
// USA: SendIPPacket_ov031_0220116c
extern "C" ARM void SendIPPacket_ov031_0220116c(unsigned char* payload, unsigned int payloadLength,
    const unsigned char* secondPayload, unsigned int secondLength, unsigned int destinationIPAddress,
    unsigned char protocol) {
    Struct_ov031_0220116c* ipHeaderEnd = (Struct_ov031_0220116c*)payload;
    ipHeaderEnd[-1].versionAndHeaderLength_0_ = 0x45;
    ipHeaderEnd[-1].serviceType_1_ = 0;
    gSentIPPacketCount_ov031_0224c986++;
    ipHeaderEnd[-1].packetID_4_ = inline_ov031_0220116c(gSentIPPacketCount_ov031_0224c986);
    ipHeaderEnd[-1].timeToLive_8_ = 0x80;
    ipHeaderEnd[-1].protocol_9_ = protocol;
    unsigned short localAddressHigh = gLocalIPAddress_ov031_0224c9d0 >> 16;
    ipHeaderEnd[-1].sourceIPAddressHigh_c_ = inline_ov031_0220116c(localAddressHigh);
    unsigned short localAddressLow = gLocalIPAddress_ov031_0224c9d0;
    ipHeaderEnd[-1].sourceIPAddressLow_e_ = inline_ov031_0220116c(localAddressLow);
    unsigned short destinationAddressHigh = destinationIPAddress >> 16;
    ipHeaderEnd[-1].destinationIPAddressHigh_10_ = inline_ov031_0220116c(destinationAddressHigh);
    unsigned short destinationAddressLow = destinationIPAddress;
    ipHeaderEnd[-1].destinationIPAddressLow_12_ = inline_ov031_0220116c(destinationAddressLow);
    unsigned short fragmentOffset = 0;
    if (payloadLength > 0x5c8) {
        const unsigned char* fragmentBytes = payload;
        if (payloadLength > 0x5c8) do {
            func_ov031_02201044(payload, 0, (void*)fragmentBytes, 0x5c8, destinationIPAddress, fragmentOffset | 0x2000);
            fragmentBytes += 0x5c8;
            payloadLength -= 0x5c8;
            fragmentOffset += 0xb9;
        } while (payloadLength > 0x5c8);
        if (payloadLength != 0) {
            if (secondLength != 0)
                func_ov031_02201044(payload, 0, (void*)fragmentBytes, payloadLength, destinationIPAddress, fragmentOffset | 0x2000);
            else
                func_ov031_02201044(payload, 0, (void*)fragmentBytes, payloadLength, destinationIPAddress, fragmentOffset);
            fragmentOffset += payloadLength >> 3;
            payloadLength = 0;
        }
    }
    if (payloadLength + secondLength > 0x5c8) do {
        unsigned int fittingLength = 0x5c8 - payloadLength;
        func_ov031_02201044(payload, payloadLength, (void*)secondPayload, fittingLength, destinationIPAddress, fragmentOffset | 0x2000);
        secondLength -= fittingLength;
        payloadLength = 0;
        secondPayload += fittingLength;
        fragmentOffset += 0xb9;
    } while (secondLength > 0x5c8);
    if (payloadLength + secondLength == 0) return;
    func_ov031_02201044(payload, payloadLength, (void*)secondPayload, secondLength, destinationIPAddress, fragmentOffset);
}

struct Struct_ov031_02201364 {
    unsigned short messageType_0_;
    unsigned short checksum_2_;
    unsigned short contextAddressLow_4_;
    unsigned short unknown_6_;
};
struct Struct_ov031_02201364_2 {
    unsigned char unknown_0_[0x22];
    Struct_ov031_02201364 echoHeader_22_;
};
struct Struct_ov031_02201364_3 {
    unsigned char unknown_0_[0xa];
    unsigned short unknown_a_;
    unsigned char unknown_c_[0x1c - 0xc];
    unsigned int remoteIPAddress_1c_;
    unsigned char unknown_20_[0x4c - 0x20];
    Struct_ov031_02201364_2* pSendBuffer_4c_;
};

// USA: func_ov031_02201364
extern "C" ARM void func_ov031_02201364(unsigned char* arg0, unsigned int arg1, Struct_ov031_02201364_3* arg2) {
    Struct_ov031_02201364_2* var0 = arg2->pSendBuffer_4c_;
    var0->echoHeader_22_.messageType_0_ = 8;
    var0->echoHeader_22_.contextAddressLow_4_ = (unsigned int)gContextScheduler_02111304.activeContext;
    var0->echoHeader_22_.checksum_2_ = 0;
    unsigned short var1 = inline_ov031_02201364();
    arg2->unknown_a_ = var1;
    var0->echoHeader_22_.unknown_6_ = var1;
    unsigned char* var2 = (unsigned char*)&var0->echoHeader_22_;
    unsigned int var3 = AddBytesToChecksum_ov031_022005b4(var2, 8, 0);
    var3 = AddBytesToChecksum_ov031_022005b4(arg0, arg1, var3);
    int var4 = FinishChecksum_ov031_02200668((unsigned short)var3);
    int var5 = var4 << 8;
    var0->echoHeader_22_.checksum_2_ = (var4 >> 8) | var5;
    SendIPPacket_ov031_0220116c(var2, 8, arg0, arg1, arg2->remoteIPAddress_1c_, 1);
}

struct Struct_ov031_02201414 {
    unsigned char unknown_0_[0xa];
    unsigned short localPort_a_;
    unsigned char unknown_c_[0xc];
    unsigned short remotePort_18_;
    unsigned char unknown_1a_[2];
    unsigned int remoteIPAddress_1c_;
    unsigned char unknown_20_[0x2c];
    unsigned char* pSendBuffer_4c_;
};

#define SwapBytes16_02201414(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: func_ov031_02201414
extern "C" ARM void func_ov031_02201414(void* arg0, unsigned int arg1, Struct_ov031_02201414* arg2) {
    unsigned char* var0 = arg2->pSendBuffer_4c_ + 0x22;
    int var1 = (unsigned short)(gLocalIPAddress_ov031_0224c9d0 >> 16);
    *(unsigned short*)(var0 - 0xc) = SwapBytes16_02201414(var1);
    int var2 = (unsigned short)gLocalIPAddress_ov031_0224c9d0;
    *(unsigned short*)(var0 - 0xa) = SwapBytes16_02201414(var2);
    var1 = (unsigned short)(arg2->remoteIPAddress_1c_ >> 16);
    *(unsigned short*)(var0 - 0x8) = SwapBytes16_02201414(var1);
    var2 = (unsigned short)arg2->remoteIPAddress_1c_;
    *(unsigned short*)(var0 - 0x6) = SwapBytes16_02201414(var2);
    *(unsigned short*)(var0 - 0x4) = 0x1100;
    unsigned short var3 = (unsigned short)(arg1 + 8);
    *(unsigned short*)(var0 + 0x4) = SwapBytes16_02201414(var3);
    *(unsigned short*)(var0 - 0x2) = *(unsigned short*)(var0 + 0x4);
    *(unsigned short*)(var0 + 0x2) = SwapBytes16_02201414(arg2->remotePort_18_);
    *(unsigned short*)(var0 + 0x0) = SwapBytes16_02201414(arg2->localPort_a_);
    *(unsigned short*)(var0 + 0x6) = 0;
    unsigned int var4 = AddBytesToChecksum_ov031_022005b4(var0 - 0xc, 0x14, 0);
    var4 = AddBytesToChecksum_ov031_022005b4((unsigned char*)arg0, arg1, var4);
    int var5 = FinishChecksum_ov031_02200668((unsigned short)var4);
    *(unsigned short*)(var0 + 0x6) = SwapBytes16_02201414(var5);
    SendIPPacket_ov031_0220116c(var0, 8, (unsigned char*)arg0, arg1, arg2->remoteIPAddress_1c_, 0x11);
}

extern unsigned char gReceiveContextTCPHeader_ov031_0224ce92[];

struct Struct_ov031_02201550 {
    unsigned char unknown_0_[0x8];
    unsigned char state_8_;
    unsigned char unknown_9_;
    unsigned short localPort_a_;
    unsigned char unknown_c_[0xc];
    unsigned short remotePort_18_;
    unsigned char unknown_1a_[2];
    unsigned int remoteIPAddress_1c_;
    unsigned char unknown_20_[4];
    unsigned int receiveSequence_24_;
    unsigned int sendSequence_28_;
    unsigned char unknown_2c_[0x10];
    unsigned int receiveBufferSize_3c_;
    unsigned char unknown_40_[4];
    unsigned int receivedLength_44_;
    unsigned char unknown_48_[4];
    unsigned char* pSendBuffer_4c_;
};

#define SwapBytes16_02201550(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: SendTCPSegment_ov031_02201550
extern "C" ARM void SendTCPSegment_ov031_02201550(unsigned char* payload, unsigned int payloadLength, Struct_ov031_02201550* connection, int tcpFlags, int arg4) {
    unsigned char* tcpHeader;
    unsigned int headerLength;
    if (connection->state_8_ == 0) return;
    if (gContextScheduler_02111304.activeContext == &gIPStackReceiveContext_ov031_0224cbe8) {
        tcpHeader = gReceiveContextTCPHeader_ov031_0224ce92;
    } else {
        tcpHeader = connection->pSendBuffer_4c_ + 0x22;
    }
    if (tcpFlags & 2) {
        headerLength = 0x18;
    } else {
        headerLength = 0x14;
    }
    unsigned short segmentLength = (unsigned short)(headerLength + payloadLength);
    int highHalf = (unsigned short)(gLocalIPAddress_ov031_0224c9d0 >> 16);
    *(unsigned short*)(tcpHeader - 0xc) = SwapBytes16_02201550(highHalf);
    int lowHalf = (unsigned short)gLocalIPAddress_ov031_0224c9d0;
    *(unsigned short*)(tcpHeader - 0xa) = SwapBytes16_02201550(lowHalf);
    highHalf = (unsigned short)(connection->remoteIPAddress_1c_ >> 16);
    *(unsigned short*)(tcpHeader - 0x8) = SwapBytes16_02201550(highHalf);
    lowHalf = (unsigned short)connection->remoteIPAddress_1c_;
    *(unsigned short*)(tcpHeader - 0x6) = SwapBytes16_02201550(lowHalf);
    *(unsigned short*)(tcpHeader - 0x4) = 0x600;
    *(unsigned short*)(tcpHeader - 0x2) = SwapBytes16_02201550(segmentLength);
    *(unsigned short*)(tcpHeader + 0x0) = SwapBytes16_02201550(connection->localPort_a_);
    *(unsigned short*)(tcpHeader + 0x2) = SwapBytes16_02201550(connection->remotePort_18_);
    highHalf = (unsigned short)(connection->sendSequence_28_ >> 16);
    *(unsigned short*)(tcpHeader + 0x4) = SwapBytes16_02201550(highHalf);
    lowHalf = (unsigned short)connection->sendSequence_28_;
    *(unsigned short*)(tcpHeader + 0x6) = SwapBytes16_02201550(lowHalf);
    highHalf = (unsigned short)(connection->receiveSequence_24_ >> 16);
    *(unsigned short*)(tcpHeader + 0x8) = SwapBytes16_02201550(highHalf);
    lowHalf = (unsigned short)connection->receiveSequence_24_;
    *(unsigned short*)(tcpHeader + 0xa) = SwapBytes16_02201550(lowHalf);
    tcpHeader[0xc] = (headerLength >> 2) << 4;
    tcpHeader[0xd] = tcpFlags;
    unsigned short localWindow = (unsigned short)(connection->receiveBufferSize_3c_ - connection->receivedLength_44_);
    *(unsigned short*)(tcpHeader + 0xe) = SwapBytes16_02201550(localWindow);
    *(unsigned short*)(tcpHeader + 0x10) = 0;
    *(unsigned short*)(tcpHeader + 0x12) = 0;
    if (tcpFlags & 2) {
        highHalf = (unsigned short)((0x02040000u + gTCPSegmentSizeLimit_ov031_0224c982) >> 16);
        *(unsigned short*)(tcpHeader + 0x14) = SwapBytes16_02201550(highHalf);
        lowHalf = (unsigned short)(0x02040000u + gTCPSegmentSizeLimit_ov031_0224c982);
        *(unsigned short*)(tcpHeader + 0x16) = SwapBytes16_02201550(lowHalf);
    }
    unsigned int checksum = AddBytesToChecksum_ov031_022005b4(tcpHeader - 0xc, headerLength + 0xc, 0);
    checksum = AddBytesToChecksum_ov031_022005b4(payload, payloadLength, checksum);
    int finishedChecksum = FinishChecksum_ov031_02200668((unsigned short)checksum);
    *(unsigned short*)(tcpHeader + 0x10) = SwapBytes16_02201550(finishedChecksum);
    SendIPPacket_ov031_0220116c(tcpHeader, headerLength, payload, payloadLength, connection->remoteIPAddress_1c_, 6);
    connection->sendSequence_28_ += payloadLength;
    if (tcpFlags & 3) {
        connection->sendSequence_28_++;
    }
}

// USA: AnswerARPRequest_ov031_022017c4
extern "C" ARM void AnswerARPRequest_ov031_022017c4(void* arpPacket) {
    char* arpPacketBytes = (char*)arpPacket;
    *(unsigned short*)(arpPacketBytes + 0x6) = 0x200;
    VectorizedInvertedMemcpy(arpPacketBytes + 0x8, arpPacketBytes + 0x12, 0xa);
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, arpPacketBytes + 0x8, 6);

    unsigned int localIPAddress = gLocalIPAddress_ov031_0224c9d0;
    unsigned short localAddressHigh = (unsigned short)(localIPAddress >> 16);
    localAddressHigh = (unsigned short)((localAddressHigh >> 8) | (localAddressHigh << 8));
    *(unsigned short*)(arpPacketBytes + 0xe) = localAddressHigh;

    unsigned int rereadLocalIPAddress = gLocalIPAddress_ov031_0224c9d0;
    unsigned short localAddressLow = (unsigned short)rereadLocalIPAddress;
    localAddressLow = (unsigned short)((localAddressLow >> 8) | (localAddressLow << 8));
    *(unsigned short*)(arpPacketBytes + 0x10) = localAddressLow;

    VectorizedInvertedMemcpy(arpPacketBytes + 0x12, arpPacketBytes - 0xe, 6);
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, arpPacketBytes - 0x8, 6);
    SendWirelessFrame_ov031_02200850(arpPacketBytes - 0xe, 0x2a, NULL, 0);
}

struct Struct_ov031_0220186c {
    unsigned short hardwareType_0_;
    unsigned short protocolType_2_;
    unsigned short addressLengths_4_;
    unsigned short operation_6_;
    unsigned char senderMACAddress_8_[6];
    unsigned short senderIPAddressHigh_e_;
    unsigned short senderIPAddressLow_10_;
    unsigned char unknown_12_[6];
    unsigned short targetIPAddressHigh_18_;
    unsigned short targetIPAddressLow_1a_;
};

#define SwapBytes16_0220186c(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: ProcessARPPacket_ov031_0220186c
extern "C" ARM void ProcessARPPacket_ov031_0220186c(Struct_ov031_0220186c* arpPacket, unsigned int packetLength) {
    if (packetLength < 0x1c) return;
    if (CompareMACAddresses_ov031_02200824((unsigned short*)arpPacket->senderMACAddress_8_, (unsigned short*)gMACAddress_ov031_0224ce68) == 0 ||
        gLocalIPAddress_ov031_0224c9d0 == 0) return;

    if (arpPacket->hardwareType_0_ != 0x100 || arpPacket->protocolType_2_ != 8 || arpPacket->addressLengths_4_ != 0x406) return;

    unsigned short operation = SwapBytes16_0220186c(arpPacket->operation_6_);
    if (operation != 1 && operation != 2) return;

    unsigned int senderIPAddress = ((unsigned int)SwapBytes16_0220186c(arpPacket->senderIPAddressHigh_e_) << 16) | SwapBytes16_0220186c(arpPacket->senderIPAddressLow_10_);
    unsigned int targetIPAddress = ((unsigned int)SwapBytes16_0220186c(arpPacket->targetIPAddressHigh_18_) << 16) | SwapBytes16_0220186c(arpPacket->targetIPAddressLow_1a_);
    const unsigned int* localIPAddress = &gLocalIPAddress_ov031_0224c9d0;
    int isSenderThisDevice = senderIPAddress == *localIPAddress;
    int isTargetThisDevice = *localIPAddress == targetIPAddress;

    if (!isSenderThisDevice) UpdateMACAddressTable_ov031_02200e38(arpPacket->senderMACAddress_8_, senderIPAddress, isTargetThisDevice);

    if (operation == 1 && isTargetThisDevice) {
        AnswerARPRequest_ov031_022017c4(arpPacket);
        return;
    }
    if (operation != 2) return;
    if (isTargetThisDevice && isSenderThisDevice) data_ov031_0224c981 = 1;
}

struct Struct_ov031_022019b0 { unsigned char unknown_0_[0xc]; unsigned short sourceIPAddressHigh_c_; unsigned short sourceIPAddressLow_e_; };

#define SwapBytes16_022019b0(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: AnswerEchoRequest_ov031_022019b0

extern "C" ARM void AnswerEchoRequest_ov031_022019b0(Struct_ov031_022019b0* ipHeader, void* echoMessage, int messageLength) {
	unsigned int sourceIPAddress = ((unsigned int)SwapBytes16_022019b0(ipHeader->sourceIPAddressHigh_c_) << 16) | SwapBytes16_022019b0(ipHeader->sourceIPAddressLow_e_);

	int nextHopAddress = GetNextHopAddress_ov031_02200730(sourceIPAddress);
	if (nextHopAddress == 0) return;

	if (FindMACAddress_ov031_02200bfc(nextHopAddress) == 0) {
		SendARPRequest_ov031_02200ccc(nextHopAddress);
		return;
	}

	*(unsigned char*)echoMessage = 0;
	*(unsigned short*)((char*)echoMessage + 2) = 0;
	int checksum = (int)CalculateChecksum_ov031_02200684(echoMessage, messageLength);
	*(unsigned short*)((char*)echoMessage + 2) = (unsigned short)((checksum >> 8) | (checksum << 8));

	unsigned int replyDestinationIPAddress = ((unsigned int)SwapBytes16_022019b0(ipHeader->sourceIPAddressHigh_c_) << 16) | SwapBytes16_022019b0(ipHeader->sourceIPAddressLow_e_);

	SendIPPacket_ov031_0220116c((unsigned char*)echoMessage, messageLength, (unsigned char*)0, 0, replyDestinationIPAddress, 1);
}

struct Struct_ov031_02201a94 {
    unsigned char unknown_0_[0xc];
    unsigned short sourceIPAddressHigh_c_;
    unsigned short sourceIPAddressLow_e_;
};

#define SwapBytes16_02201a94(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: DeliverEchoReplyToConnection_ov031_02201a94
extern "C" ARM void DeliverEchoReplyToConnection_ov031_02201a94(Struct_ov031_02201a94* ipHeader, void* echoMessage, void* messageLength) {
    unsigned char* connection;
    int priorState = DisableIRQInterrupts();
    ProcessorContext* context = gContextScheduler_02111304.firstContext;
    if (context != NULL) {
        do {
            connection = (unsigned char*)context->unknown_A4;
            if (connection != NULL && *(unsigned int*)connection != 0 && connection[8] == 0xb &&
                *(unsigned short*)((unsigned char*)echoMessage + 4) == (unsigned short)*(unsigned int*)connection &&
                *(unsigned short*)(connection + 0xa) == *(unsigned short*)((unsigned char*)echoMessage + 6) &&
                *(unsigned int*)(connection + 0x44) == 0) {
                unsigned int sourceIPAddress = ((unsigned int)SwapBytes16_02201a94(ipHeader->sourceIPAddressHigh_c_) << 16) | SwapBytes16_02201a94(ipHeader->sourceIPAddressLow_e_);
                if (*(unsigned int*)(connection + 0x1c) == sourceIPAddress) {
                    unsigned int receiveBufferSize = *(unsigned int*)(connection + 0x3c);
                    if ((unsigned int)messageLength - 8 > receiveBufferSize) {
                        *(unsigned int*)(connection + 0x44) = receiveBufferSize;
                    } else {
                        *(unsigned int*)(connection + 0x44) = (unsigned int)messageLength - 8;
                    }
                    VectorizedInvertedMemcpy((unsigned char*)echoMessage + 8, *(void**)(connection + 0x40), *(unsigned int*)(connection + 0x44));
                    if (*(unsigned int*)(connection + 4) == 3) {
                        *(unsigned int*)(connection + 4) = 0;
                        MarkContextReadyAndSwitch(*(ProcessorContext**)connection);
                    }
                    break;
                }
            }
            context = context->pNext;
        } while (context != NULL);
    }
    SetIRQInterruptState(priorState);
}

// USA: AreIPAddressesUsable_ov031_02201b94
extern "C" ARM int AreIPAddressesUsable_ov031_02201b94(int sourceIPAddress, int destinationIPAddress) {
	return sourceIPAddress != 0 && sourceIPAddress != -1 && destinationIPAddress != 0 && destinationIPAddress != -1;
}

struct Struct_ov031_02201bb4 {
	char unknown_0_[0xc];
	unsigned short sourceIPAddressHigh_c_;
	unsigned short sourceIPAddressLow_e_;
	unsigned short destinationIPAddressHigh_10_;
	unsigned short destinationIPAddressLow_12_;
};

#define SwapBytes16_02201bb4(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: ProcessEchoMessage_ov031_02201bb4
extern "C" ARM void ProcessEchoMessage_ov031_02201bb4(Struct_ov031_02201bb4* ipHeader, void* echoMessage, void* messageLength) {
	unsigned int checksum = CalculateChecksum_ov031_02200684(echoMessage, (unsigned int)messageLength);
	if (checksum != 0xffff) {
		return;
	}
	unsigned short destinationAddressLow = ipHeader->destinationIPAddressLow_12_;
	unsigned short destinationAddressHigh = ipHeader->destinationIPAddressHigh_10_;
	unsigned short sourceAddressLow = ipHeader->sourceIPAddressLow_e_;
	unsigned short sourceAddressHigh = ipHeader->sourceIPAddressHigh_c_;
	unsigned int sourceIPAddress = ((unsigned int)SwapBytes16_02201bb4(sourceAddressHigh) << 16) | SwapBytes16_02201bb4(sourceAddressLow);
	unsigned int destinationIPAddress = ((unsigned int)SwapBytes16_02201bb4(destinationAddressHigh) << 16) | SwapBytes16_02201bb4(destinationAddressLow);
	if (!AreIPAddressesUsable_ov031_02201b94((int)sourceIPAddress, (int)destinationIPAddress)) {
		return;
	}
	unsigned char messageType = *(unsigned char*)echoMessage;
	switch (messageType) {
	case 0:
		DeliverEchoReplyToConnection_ov031_02201a94((Struct_ov031_02201a94*)ipHeader, echoMessage, messageLength);
		return;
	case 8:
		AnswerEchoRequest_ov031_022019b0((Struct_ov031_022019b0*)ipHeader, echoMessage, (int)messageLength);
		return;
	}
}

struct Struct_ov031_02201c84 {
	int pContext_0_;
	unsigned char unknown_4_[0x8 - 4];
	unsigned char state_8_;
	unsigned char unknown_9_;
	unsigned short localPort_a_;
	unsigned char unknown_c_[0x18 - 0xc];
	unsigned short remotePort_18_;
	unsigned char unknown_1a_[0x1c - 0x1a];
	int remoteIPAddress_1c_;
};

struct Struct_ov031_02201c84_2 {
	unsigned char unknown_0_[0x68];
	Struct_ov031_02201c84_2* pNext_68_;
	unsigned char unknown_6c_[0xa4 - 0x68 - 4];
	Struct_ov031_02201c84* pConnection_a4_;
};

struct Struct_01ff8300 { unsigned char unknown_0_[0x8]; void* unknown_8_; };

struct Struct_ov031_02201c84_3 { unsigned char unknown_0_[0xc]; unsigned short sourceIPAddressHigh_c_; unsigned short sourceIPAddressLow_e_; };
struct Struct_ov031_02201c84_4 { unsigned short sourcePort_0_; unsigned short destinationPort_2_; };

// USA: FindConnectionAwaitingConnectRequest_ov031_02201c84
extern "C" ARM void* FindConnectionAwaitingConnectRequest_ov031_02201c84(Struct_ov031_02201c84_3* ipHeader, Struct_ov031_02201c84_4* tcpHeader) {
	Struct_ov031_02201c84* connection;
	Struct_ov031_02201c84_2* context = (Struct_ov031_02201c84_2*)gContextScheduler_02111304.firstContext;
	if (context) {
	do {
		connection = context->pConnection_a4_;
		if (connection && connection->pContext_0_ != 0) {
			if (connection->state_8_ == 1) {
				unsigned short bigEndianDestinationPort = tcpHeader->destinationPort_2_;
				unsigned short destinationPort = (unsigned short)((bigEndianDestinationPort >> 8) | (bigEndianDestinationPort << 8));
				if (connection->localPort_a_ == destinationPort) {
					if (connection->remotePort_18_ != 0) {
						unsigned short bigEndianSourcePort = tcpHeader->sourcePort_0_;
						unsigned short sourcePort = (unsigned short)((bigEndianSourcePort >> 8) | (bigEndianSourcePort << 8));
						if (connection->remotePort_18_ != sourcePort) goto next;
					}
					if (connection->remoteIPAddress_1c_ != 0) {
						unsigned short sourceAddressLow = ipHeader->sourceIPAddressLow_e_;
						unsigned short sourceAddressHigh = ipHeader->sourceIPAddressHigh_c_;
						unsigned short swappedAddressHigh = (unsigned short)((sourceAddressHigh >> 8) | (sourceAddressHigh << 8));
						unsigned short swappedAddressLow = (unsigned short)((sourceAddressLow >> 8) | (sourceAddressLow << 8));
						unsigned int sourceIPAddress = ((unsigned int)swappedAddressHigh << 0x10) | swappedAddressLow;
						if (connection->remoteIPAddress_1c_ != (int)sourceIPAddress) goto next;
					}
					return connection;
				}
			}
		}
	next:
		context = context->pNext_68_;
	} while (context);
	}
	return NULL;
}

// USA: IsSegmentForConnection_ov031_02201d58
extern "C" ARM int IsSegmentForConnection_ov031_02201d58(void* ipHeader, unsigned short* tcpHeader, void* connection) {
	int isForConnection = 0;
	int isTCPConnection = 0;
	int hasMatchingPorts = 0;
	int hasMatchingLocalPort = 0;
	unsigned char state = *(unsigned char*)((char*)connection + 0x8);
	if (state != 0xa && state != 0xb) isTCPConnection = 1;
	if (isTCPConnection) {
		unsigned short bigEndianDestinationPort = tcpHeader[1];
		unsigned short localPort = *(unsigned short*)((char*)connection + 0xa);
		if (localPort == (unsigned short)((bigEndianDestinationPort >> 8) | (bigEndianDestinationPort << 8))) hasMatchingLocalPort = 1;
	}
	if (hasMatchingLocalPort) {
		unsigned short bigEndianSourcePort = tcpHeader[0];
		unsigned short remotePort = *(unsigned short*)((char*)connection + 0x18);
		if (remotePort == (unsigned short)((bigEndianSourcePort >> 8) | (bigEndianSourcePort << 8))) hasMatchingPorts = 1;
	}
	if (hasMatchingPorts) {
		unsigned short sourceAddressLow = *(unsigned short*)((char*)ipHeader + 0xe);
		unsigned short sourceAddressHigh = *(unsigned short*)((char*)ipHeader + 0xc);
		unsigned int remoteIPAddress = *(unsigned int*)((char*)connection + 0x1c);
		unsigned int sourceIPAddress = ((unsigned int)(unsigned short)((sourceAddressHigh >> 8) | (sourceAddressHigh << 8)) << 16) | (unsigned short)((sourceAddressLow >> 8) | (sourceAddressLow << 8));
		if (remoteIPAddress == sourceIPAddress) isForConnection = 1;
	}
	return isForConnection;
}

struct Struct_01ff8300_2 { unsigned char unknown_0_[0x8]; void* unknown_8_; };
struct Struct_ov031_02201e0c { unsigned char unknown_0_[0x68]; Struct_ov031_02201e0c* pNext_68_; unsigned char unknown_6c_[0xa4-0x68-4]; void* pConnection_a4_; };

// USA: FindTCPConnection_ov031_02201e0c
extern "C" ARM void* FindTCPConnection_ov031_02201e0c(void* ipHeader, void* tcpHeader) {
    int* connection;
    Struct_ov031_02201e0c* context = (Struct_ov031_02201e0c*)gContextScheduler_02111304.firstContext;
    if (context) {
        do {
            connection = (int*)context->pConnection_a4_;
            if (connection && *connection != 0) {
                if (IsSegmentForConnection_ov031_02201d58(ipHeader, (unsigned short*)tcpHeader, connection) != 0) return connection;
            }
            context = context->pNext_68_;
        } while (context);
    }
    return NULL;
}

// USA: ReadTCPSegmentSizeLimit_ov031_02201e70
extern "C" ARM void ReadTCPSegmentSizeLimit_ov031_02201e70(void *tcpHeader, void *connection) {
    unsigned char *headerBytes  = (unsigned char *)tcpHeader;
    unsigned short *segmentSizeLimit = (unsigned short *)((unsigned char *)connection + 0x2e);
    *segmentSizeLimit                = 0x218;
    int optionsLength            = (headerBytes[0xc] & 0xf0) / 4 - 0x14;
    int remainingLength         = optionsLength - 1;
    unsigned char *optionBytes = headerBytes + 0x14;
    if (optionsLength == 0) {
        return;
    }
    do {
        int optionKind = *optionBytes++;
        switch (optionKind) {
            case 0: return;
            case 1: break;
            case 2:
                *segmentSizeLimit = (optionBytes[1] << 8) | optionBytes[2];
                optionBytes += 3;
                remainingLength -= 3;
                break;
            default:
                int skippedLength = *optionBytes - 1;
                remainingLength -= skippedLength;
                optionBytes += skippedLength;
                break;
        }
    } while (remainingLength-- != 0);
}

// USA: CanSkipARPRequest_ov031_02201ef4
extern "C" ARM int CanSkipARPRequest_ov031_02201ef4(Type_ov031_02201ef4 ipAddress) {
    Type_ov031_02201ef4 nextHopAddress = GetNextHopAddress_ov031_02200730(ipAddress);
    if (nextHopAddress == 0) return 1;
    return (int)FindMACAddress_ov031_02200bfc(nextHopAddress);
}

struct Struct_ov031_02201f10 {
    char unknown_0_[0x1c];
    Type_ov031_02201ef4 remoteIPAddress_1c_;
};

// USA: SendTCPControlSegment_ov031_02201f10
extern "C" ARM void SendTCPControlSegment_ov031_02201f10(Struct_ov031_02201f10* connection, int tcpFlags, int arg2) {
    if (CanSkipARPRequest_ov031_02201ef4(connection->remoteIPAddress_1c_) ||
        gContextScheduler_02111304.activeContext != &gIPStackReceiveContext_ov031_0224cbe8) {
        SendTCPSegment_ov031_02201550((unsigned char*)0, 0, (Struct_ov031_02201550*)connection, tcpFlags, arg2);
    } else {
        SendARPRequest_ov031_02200ccc(GetNextHopAddress_ov031_02200730(connection->remoteIPAddress_1c_));
    }
}

// USA: SendAcknowledgement_ov031_02201f84
extern "C" ARM void SendAcknowledgement_ov031_02201f84(int connection, int arg1) {
	SendTCPControlSegment_ov031_02201f10((Struct_ov031_02201f10*)connection, 0x10, arg1);
}

// USA: SendFinishAndAcknowledgement_ov031_02201f98
extern "C" ARM void SendFinishAndAcknowledgement_ov031_02201f98(int connection, int arg1) {
	SendTCPControlSegment_ov031_02201f10((Struct_ov031_02201f10*)connection, 0x11, arg1);
}

struct Struct_ov031_02201fac { unsigned char unknown_0_[0xc]; unsigned short sourceIPAddressHigh_c_; unsigned short sourceIPAddressLow_e_; };
struct Struct_ov031_02201fac_2 { unsigned short sourcePort_0_; unsigned short destinationPort_2_; unsigned short dataPositionHigh_4_; unsigned short dataPositionLow_6_; unsigned short acknowledgedPositionHigh_8_; unsigned short acknowledgedPositionLow_a_; unsigned char unknown_c_; unsigned char flags_d_; };
struct Struct_ov031_02201fac_3 { unsigned char unknown_0_[0x24]; unsigned int receiveSequence_24_; unsigned int sendSequence_28_; };

#define SW16_02201fac(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: SendTCPResetReply_ov031_02201fac
extern "C" ARM void SendTCPResetReply_ov031_02201fac(Struct_ov031_02201fac* ipHeader, Struct_ov031_02201fac_2* tcpHeader, unsigned int payloadLength, int arg3) {
	Struct_ov031_02201fac_3* replyConnection = (Struct_ov031_02201fac_3*)&gTCPResetConnection_ov031_0224cac4;
	VectorizedMemset(replyConnection, 0, 0x64);
	gTCPResetConnection_ov031_0224cac4.localPort_a_ = SW16_02201fac(tcpHeader->destinationPort_2_);
	gTCPResetConnection_ov031_0224cac4.remotePort_18_ = SW16_02201fac(tcpHeader->sourcePort_0_);
	gTCPResetConnection_ov031_0224cac4.remoteIPAddress_1c_ = ((unsigned int)SW16_02201fac(ipHeader->sourceIPAddressHigh_c_) << 16) | SW16_02201fac(ipHeader->sourceIPAddressLow_e_);
	if (tcpHeader->flags_d_ & 0x10) {
		replyConnection->sendSequence_28_ = ((unsigned int)SW16_02201fac(tcpHeader->acknowledgedPositionHigh_8_) << 16) | SW16_02201fac(tcpHeader->acknowledgedPositionLow_a_);
		return SendTCPControlSegment_ov031_02201f10((Struct_ov031_02201f10*)replyConnection, 4, arg3);
	}
	replyConnection->sendSequence_28_ = 0;
	unsigned int payloadEndSequence = payloadLength + (((unsigned int)SW16_02201fac(tcpHeader->dataPositionHigh_4_) << 16) | SW16_02201fac(tcpHeader->dataPositionLow_6_));
	replyConnection->receiveSequence_24_ = payloadEndSequence;
	if (tcpHeader->flags_d_ & 3) {
		replyConnection->receiveSequence_24_ = payloadEndSequence + 1;
	}
	return SendTCPControlSegment_ov031_02201f10((Struct_ov031_02201f10*)replyConnection, 0x14, arg3);
}

struct Struct_ov031_022020e8 { unsigned char unknown_0_[0xc]; unsigned short sourceIPAddressHigh_c_; unsigned short sourceIPAddressLow_e_; unsigned short destinationIPAddressHigh_10_; unsigned short destinationIPAddressLow_12_; };
struct Struct_ov031_022020e8_2 { unsigned short sourcePort_0_; unsigned char unknown_2_[2]; unsigned short dataPositionHigh_4_; unsigned short dataPositionLow_6_; };
struct Struct_ov031_022020e8_3 {
	unsigned char unknown_0_[8];
	unsigned char state_8_;
	unsigned char unknown_9_[0x10 - 0x8 - 1];
	unsigned int waitStartTime_10_;
	unsigned int localIPAddress_14_;
	unsigned short remotePort_18_;
	unsigned char unknown_1a_[0x1c - 0x18 - 2];
	unsigned int remoteIPAddress_1c_;
	unsigned char unknown_20_[0x24 - 0x1c - 4];
	unsigned int receiveSequence_24_;
};

#define SW16_022020e8(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: AnswerConnectRequest_ov031_022020e8
extern "C" ARM void AnswerConnectRequest_ov031_022020e8(Struct_ov031_022020e8* ipHeader, Struct_ov031_022020e8_2* tcpHeader, Struct_ov031_022020e8_3* connection) {
	connection->state_8_ = 3;
	connection->waitStartTime_10_ = (unsigned int)(GetCurrentTimestamp() >> 16);
	connection->localIPAddress_14_ = ((unsigned int)SW16_022020e8(ipHeader->destinationIPAddressHigh_10_) << 16) | SW16_022020e8(ipHeader->destinationIPAddressLow_12_);
	connection->remotePort_18_ = SW16_022020e8(tcpHeader->sourcePort_0_);
	connection->remoteIPAddress_1c_ = ((unsigned int)SW16_022020e8(ipHeader->sourceIPAddressHigh_c_) << 16) | SW16_022020e8(ipHeader->sourceIPAddressLow_e_);
	connection->receiveSequence_24_ = (((unsigned int)SW16_022020e8(tcpHeader->dataPositionHigh_4_) << 16) | SW16_022020e8(tcpHeader->dataPositionLow_6_)) + 1;
	ReadTCPSegmentSizeLimit_ov031_02201e70(tcpHeader, connection);
	SendTCPControlSegment_ov031_02201f10((Struct_ov031_02201f10*)connection, 0x12, 0);
}

struct Struct_ov031_022021d4 {
    char unknown_0_[8];
    unsigned char state_8_;
    char unknown_9_[0x28 - 9];
    unsigned int sendSequence_28_;
};
struct Struct_ov031_022020e8;
struct Struct_ov031_022020e8_2;
struct Struct_ov031_022020e8_3;
struct Struct_ov031_02201fac;
struct Struct_ov031_02201fac_2;

// USA: AnswerConnectRequestOnKnownConnection_ov031_022021d4
extern "C" ARM int AnswerConnectRequestOnKnownConnection_ov031_022021d4(void* ipHeader, void* tcpHeader, int payloadLength) {
    Struct_ov031_022021d4* connection = (Struct_ov031_022021d4*)FindTCPConnection_ov031_02201e0c(ipHeader, tcpHeader);
    if (connection != NULL) {
        if (connection->state_8_ == 1) {
            AnswerConnectRequest_ov031_022020e8((Struct_ov031_022020e8*)ipHeader, (Struct_ov031_022020e8_2*)tcpHeader, (Struct_ov031_022020e8_3*)connection);
        } else if ((unsigned char)(connection->state_8_ + 0xfd) <= 1) {
            --connection->sendSequence_28_;
            AnswerConnectRequest_ov031_022020e8((Struct_ov031_022020e8*)ipHeader, (Struct_ov031_022020e8_2*)tcpHeader, (Struct_ov031_022020e8_3*)connection);
        } else {
            SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)ipHeader, (Struct_ov031_02201fac_2*)tcpHeader, payloadLength, 0);
        }
        return 1;
    }
    return 0;
}

void CycleCurrentPriorityContexts(void);

struct Struct_ov031_0220225c { unsigned char unknown_0_[0xc]; unsigned short sourceIPAddressHigh_c_; unsigned short sourceIPAddressLow_e_; unsigned short destinationIPAddressHigh_10_; unsigned short destinationIPAddressLow_12_; };

// USA: ProcessConnectRequest_ov031_0220225c
extern "C" ARM void ProcessConnectRequest_ov031_0220225c(Struct_ov031_0220225c* ipHeader, void* tcpHeader, int payloadLength) {
	unsigned short destinationAddressLow = ipHeader->destinationIPAddressLow_12_;
	unsigned short destinationAddressHigh = ipHeader->destinationIPAddressHigh_10_;
	unsigned short sourceAddressLow = ipHeader->sourceIPAddressLow_e_;
	unsigned short sourceAddressHigh = ipHeader->sourceIPAddressHigh_c_;
	unsigned short swappedSourceAddressHigh = (unsigned short)((sourceAddressHigh >> 8) | (sourceAddressHigh << 8));
	unsigned short swappedSourceAddressLow = (unsigned short)((sourceAddressLow >> 8) | (sourceAddressLow << 8));
	unsigned short swappedDestinationAddressHigh = (unsigned short)((destinationAddressHigh >> 8) | (destinationAddressHigh << 8));
	unsigned short swappedDestinationAddressLow = (unsigned short)((destinationAddressLow >> 8) | (destinationAddressLow << 8));
	int sourceIPAddress = ((unsigned int)swappedSourceAddressHigh << 0x10) | swappedSourceAddressLow;
	int destinationIPAddress = ((unsigned int)swappedDestinationAddressHigh << 0x10) | swappedDestinationAddressLow;

	if (!AreIPAddressesUsable_ov031_02201b94(sourceIPAddress, destinationIPAddress)) {
		return;
	}
	if (AnswerConnectRequestOnKnownConnection_ov031_022021d4(ipHeader, tcpHeader, payloadLength) != 0) {
		return;
	}
	void* connection = FindConnectionAwaitingConnectRequest_ov031_02201c84((Struct_ov031_02201c84_3*)ipHeader, (Struct_ov031_02201c84_4*)tcpHeader);
	if (connection != NULL) {
		AnswerConnectRequest_ov031_022020e8((Struct_ov031_022020e8*)ipHeader, (Struct_ov031_022020e8_2*)tcpHeader, (Struct_ov031_022020e8_3*)connection);
		return;
	}
	CycleCurrentPriorityContexts();
	connection = FindConnectionAwaitingConnectRequest_ov031_02201c84((Struct_ov031_02201c84_3*)ipHeader, (Struct_ov031_02201c84_4*)tcpHeader);
	if (connection == NULL) {
		return;
	}
	AnswerConnectRequest_ov031_022020e8((Struct_ov031_022020e8*)ipHeader, (Struct_ov031_022020e8_2*)tcpHeader, (Struct_ov031_022020e8_3*)connection);
}

struct Struct_ov031_02202334 {
    ProcessorContext* pContext_0_;
    int unknown_4_;
    unsigned char unknown_8_;
    char unknown_9_[0x1b];
    unsigned int receiveSequence_24_;
    char unknown_28_[4];
    unsigned short remoteWindow_2c_;
    char unknown_2e_[2];
    unsigned int acknowledgedSequence_30_;
};
struct Struct_ov031_02202334_2 { unsigned short unknown_0_[2]; unsigned short dataPositionHigh_4_; unsigned short dataPositionLow_6_; unsigned short acknowledgedPositionHigh_8_; unsigned short acknowledgedPositionLow_a_; unsigned short unknown_c_; unsigned short remoteWindow_e_; };

#define Swap16_02202334(value) (unsigned short)(((value) >> 8) | ((value) << 8))

// USA: func_ov031_02202334
extern "C" ARM void func_ov031_02202334(void* arg0, Struct_ov031_02202334_2* arg1, int arg2) {
    Struct_ov031_02202334* var0 = (Struct_ov031_02202334*)FindTCPConnection_ov031_02201e0c(arg0, arg1);
    if (!var0 || var0->unknown_8_ != 2) {
        SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)arg0, (Struct_ov031_02201fac_2*)arg1, arg2, 0);
        return;
    }
    CycleCurrentPriorityContexts();
    var0->receiveSequence_24_ = (((unsigned int)Swap16_02202334(arg1->dataPositionHigh_4_) << 16) | Swap16_02202334(arg1->dataPositionLow_6_)) + 1;
    var0->acknowledgedSequence_30_ = ((unsigned int)Swap16_02202334(arg1->acknowledgedPositionHigh_8_) << 16) | Swap16_02202334(arg1->acknowledgedPositionLow_a_);
    var0->remoteWindow_2c_ = Swap16_02202334(arg1->remoteWindow_e_);
    ReadTCPSegmentSizeLimit_ov031_02201e70(arg1, var0);
    SendAcknowledgement_ov031_02201f84((int)var0, 0);
    var0->unknown_8_ = 4;
    if (var0->unknown_4_ == 1) {
        var0->unknown_4_ = 0;
        MarkContextReadyAndSwitch(var0->pContext_0_);
    }
}

struct Struct_ov031_0220242c {
    ProcessorContext* pContext_0_;
    int unknown_4_;
    unsigned char unknown_8_;
    unsigned char unknown_9_[0x1b];
    unsigned int unknown_24_;
    unsigned char unknown_28_[4];
    unsigned short remoteWindow_2c_;
    unsigned short unknown_2e_;
    unsigned int acknowledgedSequence_30_;
    unsigned int unknown_34_;
    unsigned char unknown_38_[4];
    unsigned int receiveBufferSize_3c_;
    unsigned char* pReceiveBuffer_40_;
    unsigned int receivedLength_44_;
};

struct Struct_ov031_0220242c_2 {
    unsigned short unknown_0_[2];
    unsigned short dataPositionHigh_4_;
    unsigned short dataPositionLow_6_;
    unsigned short acknowledgedPositionHigh_8_;
    unsigned short acknowledgedPositionLow_a_;
    unsigned char headerLength_c_;
    unsigned char flags_d_;
    unsigned short remoteWindow_e_;
};

#define Swap16_0220242c(value) (unsigned short)(((value) >> 8) | ((value) << 8))

// USA: func_ov031_0220242c
extern "C" ARM void func_ov031_0220242c(void* arg0, Struct_ov031_0220242c_2* arg1, unsigned int arg2) {
    Struct_ov031_0220242c* var0 = (Struct_ov031_0220242c*)FindTCPConnection_ov031_02201e0c(arg0, arg1);
    if (!var0) {
        SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)arg0, (Struct_ov031_02201fac_2*)arg1, arg2, 0);
        return;
    }
    unsigned int var1 = ((unsigned int)Swap16_0220242c(arg1->acknowledgedPositionHigh_8_) << 16) | Swap16_0220242c(arg1->acknowledgedPositionLow_a_);
    unsigned char var2 = arg1->flags_d_;
    if ((int)(var1 - var0->acknowledgedSequence_30_) > 0)
        var0->acknowledgedSequence_30_ = var1;
    unsigned int var3 = ((unsigned int)Swap16_0220242c(arg1->dataPositionHigh_4_) << 16) | Swap16_0220242c(arg1->dataPositionLow_6_);
    if (var0->unknown_8_ == 4 && var0->unknown_24_ != var3) {
        SendAcknowledgement_ov031_02201f84((int)var0, 0);
        return;
    }
    var0->remoteWindow_2c_ = Swap16_0220242c(arg1->remoteWindow_e_);
    switch (var0->unknown_8_) {
    case 0:
    case 2:
        SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)arg0, (Struct_ov031_02201fac_2*)arg1, arg2, 0);
        break;
    case 3:
        var0->unknown_8_ = 4;
        if (var0->unknown_4_ == 1) {
            var0->unknown_4_ = 0;
            MarkContextReadyAndSwitch(var0->pContext_0_);
        }
        if (!arg2)
            break;
    case 4:
        ++var0->unknown_34_;
        unsigned int var4 = var0->receiveBufferSize_3c_;
        unsigned int var5 = var4 - var0->receivedLength_44_;
        int var6;
        if (arg2 > var5) {
            var6 = 0;
            arg2 = var5;
        } else {
            var6 = 1;
        }
        if (arg2) {
            int var7 = DisableIRQInterrupts();
            int var8 = (arg1->headerLength_c_ & 0xf0) / 4;
            VectorizedInvertedMemcpy((unsigned char*)arg1 + var8, var0->pReceiveBuffer_40_ + var0->receivedLength_44_, arg2);
            var0->receivedLength_44_ += arg2;
            var0->unknown_24_ += arg2;
            SetIRQInterruptState(var7);
            if (var0->unknown_4_ == 2) {
                var0->unknown_4_ = 0;
                MarkContextReadyAndSwitch(var0->pContext_0_);
            }
        }
        if (var6 && (var2 & 1)) {
            var0->unknown_8_ = 6;
            ++var0->unknown_24_;
            SendFinishAndAcknowledgement_ov031_02201f98((int)var0, 0);
            if (!arg2 && var0->unknown_4_ == 2) {
                var0->unknown_4_ = 0;
                MarkContextReadyAndSwitch(var0->pContext_0_);
            }
        } else if (arg2) {
            SendAcknowledgement_ov031_02201f84((int)var0, 0);
        }
        break;
    case 7:
    case 8:
        if (var2 & 1) {
            var0->unknown_24_ += arg2 + 1;
            SendAcknowledgement_ov031_02201f84((int)var0, 0);
            var0->unknown_8_ = 0;
            if (var0->unknown_4_ == 2) {
                var0->unknown_4_ = 0;
                MarkContextReadyAndSwitch(var0->pContext_0_);
            }
        } else {
            if (arg2) {
                var0->unknown_24_ += arg2;
                SendAcknowledgement_ov031_02201f84((int)var0, 0);
            }
            var0->unknown_8_ = 8;
        }
        break;
    case 6:
    case 9:
        var0->unknown_8_ = 0;
        if (var0->unknown_4_ == 2) {
            var0->unknown_4_ = 0;
            MarkContextReadyAndSwitch(var0->pContext_0_);
        }
        break;
    default:
        if (var2 & 1)
            ++var0->unknown_24_;
        SendAcknowledgement_ov031_02201f84((int)var0, 0);
        break;
    }
    CycleCurrentPriorityContexts();
}

struct Struct_ov031_02202744 {
	ProcessorContext* pContext_0_;
	int unknown_4_;
	unsigned char unknown_8_;
	unsigned char unknown_9_[0x24 - 0x9];
	int unknown_24_;
};

// USA: func_ov031_02202744
extern "C" ARM void func_ov031_02202744(int arg0, int arg1, int arg2) {
	Struct_ov031_02202744* var0 = (Struct_ov031_02202744*)FindTCPConnection_ov031_02201e0c((void*)arg0, (void*)arg1);
	if (!var0) return;
	switch (var0->unknown_8_) {
	case 7:
		var0->unknown_24_++;
		SendAcknowledgement_ov031_02201f84((int)var0, 0);
		var0->unknown_8_ = 9;
		return;
	case 8:
		var0->unknown_24_++;
		SendAcknowledgement_ov031_02201f84((int)var0, 0);
		var0->unknown_8_ = 0;
		if (var0->unknown_4_ != 2) return;
		var0->unknown_4_ = 0;
		MarkContextReadyAndSwitch(var0->pContext_0_);
		return;
	case 4:
		var0->unknown_24_++;
		SendFinishAndAcknowledgement_ov031_02201f98((int)var0, 0);
		var0->unknown_8_ = 6;
		return;
	default:
		SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)arg0, (Struct_ov031_02201fac_2*)arg1, arg2, 0);
		return;
	}
}

struct Struct_ov031_02202810 {
	ProcessorContext* pContext_0_;
	int unknown_4_;
	unsigned char unknown_8_;
};

// USA: func_ov031_02202810
extern "C" ARM int func_ov031_02202810(int arg0, int arg1) {
	Struct_ov031_02202810* var0 = (Struct_ov031_02202810*)FindTCPConnection_ov031_02201e0c((void*)arg0, (void*)arg1);
	if (var0 == NULL) {
		return (int)var0;
	}
	CycleCurrentPriorityContexts();
	var0->unknown_8_ = 0;
	if ((unsigned int)(var0->unknown_4_ - 1) > 1) {
		return var0->unknown_4_ - 1;
	}
	var0->unknown_4_ = 0;
	MarkContextReadyAndSwitch(var0->pContext_0_);
}

struct Struct_ov031_0220225c;

struct Struct_ov031_0220284c { unsigned char unknown_0_[0xc]; unsigned char headerLength_c_; unsigned char flags_d_; };

// USA: ProcessTCPSegment_ov031_0220284c
extern "C" ARM void ProcessTCPSegment_ov031_0220284c(void* ipHeader, Struct_ov031_0220284c* tcpHeader, int length) {
    if (IsSegmentChecksumWrong_ov031_022006a0(tcpHeader, length, ipHeader, 6)) return;

    int headerLengthBits = tcpHeader->headerLength_c_ & 0xf0;
    length -= headerLengthBits / 4;
    switch (tcpHeader->flags_d_ & 0x17) {
    case 0x2:
        if (tcpHeader->flags_d_ & 0x28) return;
        ProcessConnectRequest_ov031_0220225c((Struct_ov031_0220225c*)ipHeader, tcpHeader, length);
        return;
    case 0x12:
        if (tcpHeader->flags_d_ & 0x28) return;
        func_ov031_02202334(ipHeader, (Struct_ov031_02202334_2*)tcpHeader, length);
        return;
    case 0x10:
    case 0x11:
        func_ov031_0220242c(ipHeader, (Struct_ov031_0220242c_2*)tcpHeader, length);
        return;
    case 0x1:
        func_ov031_02202744((int)ipHeader, (int)tcpHeader, length);
        return;
    }
    if (tcpHeader->flags_d_ & 0x4) {
        func_ov031_02202810((int)ipHeader, (int)tcpHeader);
    } else {
        SendTCPResetReply_ov031_02201fac((Struct_ov031_02201fac*)ipHeader, (Struct_ov031_02201fac_2*)tcpHeader, length, 0);
    }
}

struct Struct_ov031_0220296c {
    unsigned char unknown_0_[0xc];
    unsigned short sourceIPAddressHigh_c_;
    unsigned short sourceIPAddressLow_e_;
    unsigned short destinationIPAddressHigh_10_;
    unsigned short destinationIPAddressLow_12_;
};

typedef int (*Type_ov031_0220296c)(void*, unsigned int, void*);

#define SwapBytes16_0220296c(v) (unsigned short)(((v) >> 8) | ((v) << 8))

// USA: ProcessUDPPacket_ov031_0220296c
extern "C" ARM void ProcessUDPPacket_ov031_0220296c(Struct_ov031_0220296c* ipHeader, void* udpHeader, unsigned int length) {
    unsigned char* connection;
    if (*(unsigned short*)((unsigned char*)udpHeader + 6) != 0) {
        if (IsSegmentChecksumWrong_ov031_022006a0(udpHeader, length, ipHeader, 0x11)) return;
    }
    int priorState = DisableIRQInterrupts();
    ProcessorContext* context = gContextScheduler_02111304.firstContext;
    if (context != NULL) {
        do {
            connection = (unsigned char*)context->unknown_A4;
            if (connection != NULL && *(unsigned int*)connection != 0 && connection[8] == 0xa &&
                *(unsigned short*)(connection + 0xa) == SwapBytes16_0220296c(*(unsigned short*)((unsigned char*)udpHeader + 2)) &&
                (*(unsigned short*)(connection + 0x18) == 0 ||
                 *(unsigned short*)(connection + 0x18) == SwapBytes16_0220296c(*(unsigned short*)udpHeader)) &&
                (*(unsigned int*)(connection + 0x1c) == 0 || *(unsigned int*)(connection + 0x1c) == 0xffffffff ||
                 *(unsigned int*)(connection + 0x1c) == (((unsigned int)SwapBytes16_0220296c(ipHeader->sourceIPAddressHigh_c_) << 16) | SwapBytes16_0220296c(ipHeader->sourceIPAddressLow_e_)))) {
                *(unsigned int*)(connection + 0x14) = ((unsigned int)SwapBytes16_0220296c(ipHeader->destinationIPAddressHigh_10_) << 16) | SwapBytes16_0220296c(ipHeader->destinationIPAddressLow_12_);
                if (*(unsigned int*)(connection + 0x1c) == 0) {
                    *(unsigned int*)(connection + 0x1c) = ((unsigned int)SwapBytes16_0220296c(ipHeader->sourceIPAddressHigh_c_) << 16) | SwapBytes16_0220296c(ipHeader->sourceIPAddressLow_e_);
                    *(unsigned short*)(connection + 0x18) = SwapBytes16_0220296c(*(unsigned short*)udpHeader);
                }
                if (*(unsigned int*)(connection + 0x44) == 0) {
                    unsigned int receiveBufferSize = *(unsigned int*)(connection + 0x3c);
                    if (length - 8 > receiveBufferSize) {
                        *(unsigned int*)(connection + 0x44) = receiveBufferSize;
                    } else {
                        *(unsigned int*)(connection + 0x44) = length - 8;
                    }
                    VectorizedInvertedMemcpy((unsigned char*)udpHeader + 8, *(void**)(connection + 0x40), *(unsigned int*)(connection + 0x44));
                    if (*(unsigned int*)(connection + 4) == 3) {
                        *(unsigned int*)(connection + 4) = 0;
                        MarkContextReadyAndSwitch(*(ProcessorContext**)connection);
                    } else if (*(Type_ov031_0220296c*)(connection + 0x38) != NULL) {
                        if ((*(Type_ov031_0220296c*)(connection + 0x38))(*(void**)(connection + 0x40), *(unsigned int*)(connection + 0x44), connection) != 0) {
                            *(unsigned int*)(connection + 0x44) = 0;
                        }
                    }
                }
                break;
            }
            context = context->pNext;
        } while (context != NULL);
    }
    SetIRQInterruptState(priorState);
}
