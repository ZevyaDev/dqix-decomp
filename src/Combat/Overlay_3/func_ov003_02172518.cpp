#include <globaldefs.h>


extern "C" void SendGuestRecordChunk_ov017_021d0ef8(int targetObjectIndex, unsigned char* guestRecord, int recordSize, int chunkOffset, int* outChunkSize);

struct Struct_ov003_021714f0 {
    char unknown_0_[0x199];
    unsigned char protagonistObjectIndex_199_;
#if defined(jpn)
    char unknown_19a_[0x19c - 0x19a];
    unsigned char guestRecord_1c0_[0xe0];
#else
    char unknown1_19a_[0x1c0 - 0x19a];
    unsigned char guestRecord_1c0_[0xe0];
    char unknown_2a0_[0x380 - 0x2a0];
    unsigned char japaneseGuestRecord_380_[0xe0];
#endif
};

// USA: SendTagModeGuestRecord_ov003_02172518
#if defined(jpn)
extern "C"
ARM void SendTagModeGuestRecord_ov003_02172518(struct Struct_ov003_021714f0* tagMode) {
#else
extern "C" ARM void SendTagModeGuestRecord_ov003_02172518(struct Struct_ov003_021714f0* tagMode, int isReceiverNotJapanese) {
#endif
    unsigned int sentSize = 0;
#if defined(jpn)
    unsigned char* sentRecord = tagMode->guestRecord_1c0_;
#else
    unsigned char* sentRecord = isReceiverNotJapanese != 0 ? tagMode->guestRecord_1c0_ : tagMode->japaneseGuestRecord_380_;
#endif
    int chunkSize;

    while (sentSize < sizeof(tagMode->guestRecord_1c0_)) {
        SendGuestRecordChunk_ov017_021d0ef8(tagMode->protagonistObjectIndex_199_, sentRecord, sizeof(tagMode->guestRecord_1c0_), sentSize, &chunkSize);
        sentSize += chunkSize;
    }
}
