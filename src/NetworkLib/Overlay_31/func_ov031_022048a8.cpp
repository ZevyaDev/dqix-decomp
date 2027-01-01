#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Timing.h"

struct Struct_ov031_022048a8_3 {
    unsigned short queryID_0_, queryFlags_2_, questionCount_4_, unknown_6_, unknown_8_, unknown_a_;
    unsigned char questionBytes_c_[48];
};
struct Struct_ov031_022048a8 {
    unsigned short queryID_0_;
    unsigned char unknown_2_, flagsAndResultCode_3_;
    unsigned char questionCount_4_[2];
    unsigned char unknown_6_[6];
};
struct Struct_ov031_022048a8_2 {
    unsigned char recordType_0_[2], unknown_2_[2];
    unsigned char unknown_4_[4];
    unsigned char dataLength_8_[2];
};
struct Struct_ov031_0224c980_18 { unsigned char unknown_0_[0x48]; int (*pIsAccessPointConnectedFunction_48_)(); };
extern Struct_ov031_0224c980_18 gIPStack_ov031_0224c980;
extern "C" void SendConnectionData_ov031_02203a84(void*, int);
extern "C" int GetReceivedLength_ov031_02203b1c();
extern "C" void YieldCurrentContext_ov031_02200264();
extern "C" Struct_ov031_022048a8* GetReceivedBytes_ov031_0220357c(unsigned int*);
extern "C" void ConsumeReceivedBytes_ov031_02203670(unsigned int);
extern "C" char* SkipDNSName_ov031_02204878(char*);

#define CPS_GETUSHORT1(p) ((unsigned short)(((unsigned char*)(p))[0] << 8 | ((unsigned char*)(p))[1]))
#define CPS_GETULONG1(p) (((unsigned long)CPS_GETUSHORT1(p) << 16) | CPS_GETUSHORT1((p) + 2))

// USA: QueryDNSServer_ov031_022048a8
extern "C" ARM int QueryDNSServer_ov031_022048a8(const unsigned char* hostName, unsigned int recordType, int queryID, void* outRecordData, unsigned int outRecordDataSize) {
    Struct_ov031_022048a8_3 queryMessage;
    unsigned int length;
    queryMessage.queryID_0_ = (queryID >> 8) | (queryID << 8);
    if (recordType != 32) queryMessage.queryFlags_2_ = 1;
    else queryMessage.queryFlags_2_ = 0x1001;
    queryMessage.questionCount_4_ = 0x100;
    queryMessage.unknown_6_ = 0;
    queryMessage.unknown_8_ = 0;
    queryMessage.unknown_a_ = 0;
    length = 0;
    unsigned char nameCharacter = *hostName++;
    unsigned char* partLengthByte = queryMessage.questionBytes_c_;
    unsigned char* writePosition = partLengthByte + 1;
    int writtenLength = 0;
    if (nameCharacter) do {
        if (nameCharacter != '.') {
            writtenLength = writePosition - (unsigned char*)&queryMessage;
            if (writtenLength >= 60) return -1;
            writtenLength = ++length;
            *writePosition++ = nameCharacter;
        } else {
            *partLengthByte = writtenLength;
            partLengthByte = writePosition;
            length = 0;
            writtenLength = 0;
            ++writePosition;
        }
        nameCharacter = *hostName++;
    } while (nameCharacter);
    *partLengthByte = length;
    writePosition[0] = 0;
    writePosition[1] = recordType >> 8;
    writePosition[2] = recordType;
    writePosition[3] = 0;
    writePosition[4] = 1;
    SendConnectionData_ov031_02203a84(&queryMessage, writePosition + 5 - (unsigned char*)&queryMessage);
    int queryResult = 0;
    unsigned int startTime = GetCurrentTimestamp() >> 16;
    while (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() && !queryResult &&
           (int)((unsigned int)(GetCurrentTimestamp() >> 16) - startTime) < 15) {
        if (!GetReceivedLength_ov031_02203b1c()) YieldCurrentContext_ov031_02200264();
        else {
            Struct_ov031_022048a8* replyMessage = GetReceivedBytes_ov031_0220357c(&length);
            if (length > 12 && queryID == (unsigned short)((replyMessage->queryID_0_ >> 8) | (replyMessage->queryID_0_ << 8))) {
                int resultCode = replyMessage->flagsAndResultCode_3_ & 15;
                if (resultCode == 3) queryResult = -1;
                else if (resultCode == 0) {
                    unsigned char* replyEnd = (unsigned char*)replyMessage + length;
                    char* replyPosition = (char*)(replyMessage + 1);
                    int remainingQuestionCount = (unsigned short)(replyMessage->questionCount_4_[1] | (replyMessage->questionCount_4_[0] << 8));
                    while (remainingQuestionCount--) {
                        replyPosition = SkipDNSName_ov031_02204878(replyPosition) + 4;
                    }
                    if ((unsigned char*)replyPosition < replyEnd) do {
                        Struct_ov031_022048a8_2* answerRecord = (Struct_ov031_022048a8_2*)SkipDNSName_ov031_02204878(replyPosition);
                        unsigned short recordDataLength = CPS_GETUSHORT1(answerRecord->dataLength_8_);
                        if (recordType == CPS_GETUSHORT1(answerRecord->recordType_0_)) {
                            if (recordType != 12) {
                                queryResult = CPS_GETULONG1((unsigned char*)answerRecord + sizeof(*answerRecord) - 4 + recordDataLength);
                            } else if (recordDataLength > outRecordDataSize) queryResult = 2;
                            else {
                                VectorizedInvertedMemcpy(answerRecord + 1, outRecordData, recordDataLength);
                                queryResult = 1;
                            }
                            break;
                        }
                        replyPosition = (char*)answerRecord + (sizeof(*answerRecord) + recordDataLength);
                    } while ((unsigned char*)replyPosition < replyEnd);
                }
            }
            ConsumeReceivedBytes_ov031_02203670(length);
        }
    }
    return queryResult;
}
