#include <globaldefs.h>

struct Struct_ov031_0224c980_9 { unsigned short unknown_0_; unsigned short segmentSizeLimit_2_; };
struct Struct_ov031_022036a8 {
	unsigned char unknown_0_[0x8];
	unsigned char state_8_;
	unsigned char unknown_9_[0x2c - 0x9];
	unsigned short remoteWindow_2c_;
	unsigned short segmentSizeLimit_2e_;
	unsigned char unknown_30_[0x34 - 0x30];
	unsigned int acknowledgementCount_34_;
};

extern Struct_ov031_0224c980_9 gIPStack_ov031_0224c980;

extern "C" void SendTCPSegment_ov031_02201550(unsigned char* payload, unsigned int payloadLength, Struct_ov031_022036a8* connection, int tcpFlags, int arg4);
void CycleCurrentPriorityContexts();

// USA: SendTCPBytesInSegments_ov031_022036a8
extern "C" ARM int SendTCPBytesInSegments_ov031_022036a8(unsigned char* bytes, unsigned int length, Struct_ov031_022036a8* connection, int isWindowProbe) {
	unsigned int segmentLength;
	unsigned int remainingWindow;
	unsigned int priorAcknowledgementCount = connection->acknowledgementCount_34_;
	int segmentAllowance;
	if (isWindowProbe != 0) {
		remainingWindow = 1;
	} else {
		remainingWindow = connection->remoteWindow_2c_;
	}
	segmentAllowance = priorAcknowledgementCount * 2 + 4;
	while (length != 0 && connection->state_8_ == 4) {
		unsigned int currentAcknowledgementCount;
		segmentLength = connection->segmentSizeLimit_2e_;
		if (segmentLength >= remainingWindow) segmentLength = remainingWindow;
		if (gIPStack_ov031_0224c980.segmentSizeLimit_2_ < segmentLength) segmentLength = gIPStack_ov031_0224c980.segmentSizeLimit_2_;
		if (isWindowProbe == 0) segmentLength &= ~1;
		if (length < segmentLength) segmentLength = length;
		currentAcknowledgementCount = connection->acknowledgementCount_34_;
		segmentAllowance += currentAcknowledgementCount - priorAcknowledgementCount;
		priorAcknowledgementCount = currentAcknowledgementCount;
		if (segmentAllowance-- == 0) segmentLength = 0;
		if (segmentLength == 0) break;
		remainingWindow -= segmentLength;
		SendTCPSegment_ov031_02201550(bytes, segmentLength, connection, 0x18, 0);
		CycleCurrentPriorityContexts();
		bytes += segmentLength;
		length -= segmentLength;
	}
	return segmentLength;
}
