#include <globaldefs.h>

struct BlockedContextList;
void UnblockContexts(struct BlockedContextList*);

extern "C" ARM void WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(void*);
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);

struct Struct_ov031_0224e22c;
struct Struct_ov031_0224e230;
extern "C" ARM void* RemoveFromSocketList_ov031_02207108(Struct_ov031_0224e22c* socket);
extern "C" ARM void* RemoveFromClosedSocketList_ov031_02207168(Struct_ov031_0224e230* socket);

struct Struct_ov031_02206a68 { Struct_ov031_02206a68* pNext_0_; };
struct Struct_ov031_02206a68_2 { char unknown_0_[0x1c]; void (*pIPStackFreeFunction_1c_)(Struct_ov031_02206a68*); };
extern Struct_ov031_02206a68_2* gIPStackConfig_ov031_022496a4;

struct Struct_ov031_02206a68_3 {
	char unknown_0_[0x100];
	int pLastPacket_100_;
	Struct_ov031_02206a68* pFirstPacket_104_;
	unsigned short storedLength_108_;
};

struct Struct_ov031_02206a68_4 {
	char unknown_0_[0x64];
	Struct_ov031_02206a68_3* pReceiveWorker_64_;
	void* pSendWorker_68_;
	char unknown_6c_[4];
	unsigned short stateFlags_70_;
	char unknown_72_;
	signed char socketType_73_;
};

// USA: FreeSocket_ov031_02206a68
extern "C" ARM void FreeSocket_ov031_02206a68(Struct_ov031_02206a68_4* socket) {
	if (socket == NULL) return;
	socket->stateFlags_70_ = 0;
	int isTCPSocket = 1;
	signed char socketType = socket->socketType_73_;
	if (socketType != 0 && socketType != 4) isTCPSocket = 0;
	if (isTCPSocket) {
		WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(socket->pSendWorker_68_);
		WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(socket->pReceiveWorker_64_);
	} else if (socketType == 1) {
		if (socket->pReceiveWorker_64_->pFirstPacket_104_ != NULL) {
			Struct_ov031_02206a68* packet = socket->pReceiveWorker_64_->pFirstPacket_104_;
			do {
				Struct_ov031_02206a68* nextPacket = packet->pNext_0_;
				gIPStackConfig_ov031_022496a4->pIPStackFreeFunction_1c_(packet);
				packet = nextPacket;
			} while (packet != NULL);
		}
		socket->pReceiveWorker_64_->storedLength_108_ = 0;
		socket->pReceiveWorker_64_->pLastPacket_100_ = 0;
		socket->pReceiveWorker_64_->pFirstPacket_104_ = NULL;
		UnblockContexts((struct BlockedContextList*)((char*)socket->pReceiveWorker_64_ + 0x10c));
		WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(socket->pReceiveWorker_64_);
	} else if (socketType == 2) {
		WaitForSocketWorkerEndAndCancelCommands_ov031_02206b68(socket->pSendWorker_68_);
	}

	unsigned int priorState = DisableIRQInterrupts();
	RemoveFromSocketList_ov031_02207108((Struct_ov031_0224e22c*)socket);
	RemoveFromClosedSocketList_ov031_02207168((Struct_ov031_0224e230*)socket);
	gIPStackConfig_ov031_022496a4->pIPStackFreeFunction_1c_((Struct_ov031_02206a68*)socket);
	SetIRQInterruptState(priorState);
}
