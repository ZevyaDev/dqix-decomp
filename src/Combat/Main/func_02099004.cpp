#include <globaldefs.h>
#include "Resource/Script.h"
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
struct Struct_02099004 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int unknown_3_1_ : 6;
    unsigned int isAgeShown_3_7_ : 1;
    unsigned int unknown_4_;
    char messageText_8_[3][0x26];
};
struct Struct_021098e8 { unsigned char textFlags_0_; unsigned char unknown_1_[3]; Struct_02099004* pProfile_8_; char* pText_4_; };
extern Struct_021098e8 gProfileTextScriptContext_021098e8;
extern const char gPageTag_jpn_020f1670[];
extern const char data_020f1677[];
extern const char data_020f1683[];
extern const char data_020f1686[];
extern "C" void* GetMessageWindow_020421a0();
extern "C" void func_020474a8(void*, int, const char*, char*);

// JPN: func_0209abd0
extern "C" ARM int RunWriteProfileTextCommand_02099004(Script::Parameter* params, int numParams) {
    char newline[2];
    char fullWidthSpace[2];
    char pageTag[6];
    char messageHeading[0xe];
    int i;
    int j;

    (params++)->ToInt();
    if (gProfileTextScriptContext_021098e8.pProfile_8_->speechStyle_2_5_ != (params++)->ToInt()) return 0;
    void* messageWindow = GetMessageWindow_020421a0();
    (params++)->ToInt();
    const char* profileLine = (params++)->ToString();
    if (!gProfileTextScriptContext_021098e8.pProfile_8_->isAgeShown_3_7_) {
        profileLine = (params++)->ToString();
    } else params++;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 0x10) profileLine += 9;
    func_020474a8(messageWindow, 12, profileLine, gProfileTextScriptContext_021098e8.pText_4_);
    char* profileText = gProfileTextScriptContext_021098e8.pText_4_;
    char* writePosition = profileText + strlen(profileText);
    memcpy(pageTag, gPageTag_jpn_020f1670, sizeof(pageTag));
    func_020474a8(messageWindow, 12, data_020f1677, messageHeading);
    memcpy(newline, data_020f1683, sizeof(newline));
    memcpy(fullWidthSpace, data_020f1686, sizeof(fullWidthSpace));
    if ((gProfileTextScriptContext_021098e8.textFlags_0_ & 0x20) && !(gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_[0][0] == '\x81' && gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_[0][1] == 'E')) {
        memcpy(writePosition, pageTag, sizeof(pageTag));
        writePosition += sizeof(pageTag);
        int messageHeadingLength = strlen(messageHeading);
        memcpy(writePosition, messageHeading, messageHeadingLength);
        writePosition += messageHeadingLength;

        memcpy(writePosition, gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_[0], 0x26);
        for (i = 0; i < 0x13; i++) {
            if (writePosition[i * 2] == '\x81' && (writePosition + i * 2)[1] == 'E') {
                memset(writePosition = writePosition + i * 2, 0, (0x13 - i) * 2);
                goto label0;
            }
        }
        memcpy(writePosition + 0x26, newline, sizeof(newline));
        memcpy(writePosition + 0x28, fullWidthSpace, sizeof(fullWidthSpace));
        writePosition += 0x2a;

        memcpy(writePosition, gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_[1], 0x26);
        for (j = 0; j < 0x13; j++) {
            if (writePosition[j * 2] == '\x81' && (writePosition + j * 2)[1] == 'E') {
                memset(writePosition = writePosition + j * 2, 0, (0x13 - j) * 2);
                goto label0;
            }
        }
        memcpy(writePosition + 0x26, newline, sizeof(newline));
        memcpy(writePosition + 0x28, fullWidthSpace, sizeof(fullWidthSpace));
        writePosition += 0x2a;

        memcpy(writePosition, gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_[2], 0x26);
        for (i = 0; i < 0x13; i++) {
            if (writePosition[i * 2] == '\x81' && (writePosition + i * 2)[1] == 'E') {
                memset(writePosition = writePosition + i * 2, 0, (0x13 - i) * 2);
                goto label0;
            }
        }
        memcpy(writePosition + 0x26, newline, sizeof(newline));
        writePosition += 0x28;
    }
label0:
    const char* newYearLine = params[0].ToString();
    const char* valentineLine = params[1].ToString();
    const char* christmasLine = params[2].ToString();
    const char* birthdayLine = params[3].ToString();
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 2) {
        memcpy(writePosition, pageTag, sizeof(pageTag));
        writePosition += sizeof(pageTag);
        func_020474a8(messageWindow, 12, newYearLine, writePosition);
        writePosition += strlen(writePosition);
    } else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 4) {
        memcpy(writePosition, pageTag, sizeof(pageTag));
        writePosition += sizeof(pageTag);
        func_020474a8(messageWindow, 12, valentineLine, writePosition);
        writePosition += strlen(writePosition);
    } else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 8) {
        memcpy(writePosition, pageTag, sizeof(pageTag));
        writePosition += sizeof(pageTag);
        func_020474a8(messageWindow, 12, christmasLine, writePosition);
        writePosition += strlen(writePosition);
    }
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 1) {
        memcpy(writePosition, pageTag, sizeof(pageTag));
        writePosition += sizeof(pageTag);
        func_020474a8(messageWindow, 12, birthdayLine, writePosition);
        writePosition += strlen(writePosition);
    }
    return 1;
}
#else
struct Struct_02099004 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int speechStyle_2_5_ : 4;
    unsigned int unknown_3_1_ : 6;
    unsigned int isAgeShown_3_7_ : 1;
    signed int unknown_4_0_ : 9;
    unsigned int unknown_5_1_ : 23;
    char messageText_8_[1];
};
struct Struct_021098e8 { unsigned char textFlags_0_; unsigned char unknown_1_[3]; char* pText_4_; Struct_02099004* pProfile_8_; };
extern Struct_021098e8 gProfileTextScriptContext_021098e8;
extern unsigned char gNewlineText_020e8dac[2];
struct Struct_020e8dae { char characters_0_[7]; };
extern const Struct_020e8dae gPageTag_020e8dae;
extern "C" int GetMessageWindow_020421a0();
extern "C" int func_020d2ff0(const char*);
extern "C" void AppendProfileTextPage_02098f70(int*, void*, int, int);
extern "C" void func_02046608(int, int, const char*, char*, int, int, unsigned char);
extern "C" void __clear(void*, int);
extern "C" int func_02042764(const char*, char*, int);

// USA: RunWriteProfileTextCommand_02099004
extern "C" ARM int RunWriteProfileTextCommand_02099004(Script::Parameter* params, int numParams) {
    (params++)->ToInt();
    if (gProfileTextScriptContext_021098e8.pProfile_8_->speechStyle_2_5_ != (params++)->ToInt()) return 0;
    int messageWindow = GetMessageWindow_020421a0();
    (params++)->ToInt();
    const char* profileLine = (params++)->ToString();
    if (!gProfileTextScriptContext_021098e8.pProfile_8_->isAgeShown_3_7_) {
        profileLine = (params++)->ToString();
    } else params++;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 0x10) profileLine += 17;
    func_02046608(messageWindow, 12, profileLine, gProfileTextScriptContext_021098e8.pText_4_, 0xe3, 0, 1);
    char* profileText = gProfileTextScriptContext_021098e8.pText_4_;
    char* writePosition = profileText + strlen(profileText);
    Struct_020e8dae pageTag = gPageTag_020e8dae;
    int pageTagLength = func_020d2ff0(pageTag.characters_0_);
    char messageHeading[0x20];
    char rowText[0x400];
    char rowGlyphIndices[0x20];
    const char* messageHeadingFormat = ((char*)GetGameString((eGameString)(0x3ea)));
    func_02046608(messageWindow, 12, messageHeadingFormat, messageHeading, 0xe3, 0, 1);
    char newline[2];
    newline[0] = gNewlineText_020e8dac[0];
    newline[1] = gNewlineText_020e8dac[1];
    const char* messageText;
    if ((gProfileTextScriptContext_021098e8.textFlags_0_ & 0x20) && (messageText = gProfileTextScriptContext_021098e8.pProfile_8_->messageText_8_)[0]) {
        memcpy(writePosition, pageTag.characters_0_, pageTagLength);
        writePosition += pageTagLength;
        int messageHeadingLength = strlen(messageHeading);
        memcpy(writePosition, messageHeading, messageHeadingLength);
        writePosition += messageHeadingLength;
        int messageLength = func_020d2ff0(messageText);
        int rowStart = 0;
        do {
            int rowLength = messageLength - rowStart;
            if (rowLength > 19) rowLength = 19;
            __clear(rowGlyphIndices, sizeof(rowGlyphIndices));
            memcpy(rowGlyphIndices, messageText + rowStart, rowLength);
            __clear(rowText, sizeof(rowText));
            func_02042764(rowGlyphIndices, rowText, 1);
            writePosition += sprintf(writePosition, rowText);
            rowStart += 19;
            if (rowStart >= messageLength) break;
            writePosition += sprintf(writePosition, newline);
        } while (1);
    }
    const char* newYearLine = params[0].ToString();
    const char* valentineLine = params[1].ToString();
    const char* christmasLine = params[2].ToString();
    const char* birthdayLine = params[3].ToString();
    const char* chosenLine = 0;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 2) chosenLine = newYearLine;
    else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 4) chosenLine = valentineLine;
    else if (gProfileTextScriptContext_021098e8.textFlags_0_ & 8) chosenLine = christmasLine;
    if (chosenLine) AppendProfileTextPage_02098f70((int*)&writePosition, (void*)chosenLine, (int)pageTag.characters_0_, pageTagLength);
    chosenLine = 0;
    if (gProfileTextScriptContext_021098e8.textFlags_0_ & 1) chosenLine = birthdayLine;
    if (chosenLine) AppendProfileTextPage_02098f70((int*)&writePosition, (void*)chosenLine, (int)pageTag.characters_0_, pageTagLength);
    return 1;
}
#endif
