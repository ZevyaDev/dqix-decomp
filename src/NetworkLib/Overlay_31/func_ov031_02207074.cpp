#include <globaldefs.h>

struct Struct_ov031_02207074_2 {
	char unknown_0_[4];
	unsigned short length_4_;
};

struct Struct_ov031_02207074 {
	char unknown_0_[0xf8];
	unsigned int readLength_f8_;
	char unknown_fc_[0x104 - 0xfc];
	Struct_ov031_02207074_2* pFirstDatagram_104_;
};

struct Struct_ov031_02206fa4 {
	char unknown_0_[0x44];
	unsigned int receivedLength_44_;
	char unknown_48_[0x64 - 0x48];
	Struct_ov031_02207074* pReceiveWorker_64_;
	char unknown_68_[0x73 - 0x68];
	signed char socketType_73_;
};

// USA: GetReadableSocketDataLength_ov031_02207074
extern "C" ARM int GetReadableSocketDataLength_ov031_02207074(Struct_ov031_02206fa4* socket) {
	Struct_ov031_02207074* receiveWorker = socket->pReceiveWorker_64_;
	int readableLength = 0;
	if (receiveWorker) {
		signed char socketType = socket->socketType_73_;
		if (socketType == 1) {
			Struct_ov031_02207074_2* firstDatagram = receiveWorker->pFirstDatagram_104_;
			if (firstDatagram) readableLength = firstDatagram->length_4_;
		} else if (socketType == 0 || socketType == 4) {
			readableLength = socket->receivedLength_44_ - receiveWorker->readLength_f8_;
		}
	}
	return readableLength;
}
