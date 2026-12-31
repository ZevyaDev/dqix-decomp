#include <globaldefs.h>

struct Struct_ov031_0223ea84;
extern "C" int GetHTTPResponseBody_ov031_022412e8(Struct_ov031_0223ea84*, int*);
extern "C" void ZeroBytes_ov031_0223fb60(void*, unsigned int);
extern "C" void Memcpy_ov031_0223fb74(void*, const void*, unsigned int);
extern "C" int func_ov031_0223e42c(int);
extern "C" int GetHTTPHeaderValue_ov031_022411e4(Struct_ov031_0223ea84*, const char*, char**);
extern "C" int DecodeBase64_ov031_0223e54c(signed char*, const char*, int);
extern "C" int ParseDecimal_ov031_0223fb8c(const char*, int);
extern const char gContentLengthHeader_ov031_0224c760[];
struct Struct_ov031_0223f76c {
    char fileName_0_[33];
    short decodedText_22_[51];
    char firstAttribute_88_[11];
    char secondAttribute_93_[11];
    char thirdAttribute_9e_[11];
    unsigned int fileSize_ac_;
};
struct Struct_ov031_0223f76c_2 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    void* pEntries_10_;
    int entryCount_14_;
    void* unknown_18_;
    void* unknown_1c_;
    void* unknown_20_;
};

// USA: ParseDownloadFileList_ov031_0223f76c
extern "C" ARM int ParseDownloadFileList_ov031_0223f76c(Struct_ov031_0223ea84* response, Struct_ov031_0223f76c_2* context) {
    int bodyText;
    char* contentLengthText;
    int isListValid = 0;
    ZeroBytes_ov031_0223fb60(context->pEntries_10_, context->entryCount_14_ * sizeof(Struct_ov031_0223f76c));
    if (GetHTTPHeaderValue_ov031_022411e4(response, gContentLengthHeader_ov031_0224c760, &contentLengthText) > 0) {
        if (contentLengthText[0] == '0' && contentLengthText[1] == 0) return 1;
    }
    int bodyLength = GetHTTPResponseBody_ov031_022412e8(response, &bodyText);
    if (bodyLength > 0) {
        int position = 0;
        int entryIndex = 0;
        if (context->entryCount_14_ > 0) {
            int entryOffset = 0;
            do {
                if (position >= bodyLength) { isListValid = 1; break; }
                int columnIndex = 0;
                int columnStart = position;
                Struct_ov031_0223f76c* fileEntry = (Struct_ov031_0223f76c*)((unsigned char*)context->pEntries_10_ + entryOffset);
                int isAfterCarriageReturn = 0;
                isListValid = 0;
                if (position < bodyLength) do {
                    int character = ((const char*)bodyText)[position];
                    if (character == '\r') isAfterCarriageReturn = 1;
                    else {
                        if (isAfterCarriageReturn) {
                            if (character == '\n') {
                                if (columnIndex == 5) {
                                    int sizeLengthAtLineEnd = position - 1 - columnStart;
                                    if (sizeLengthAtLineEnd > 8) goto done;
                                    int fileSizeAtLineEnd = ParseDecimal_ov031_0223fb8c((const char*)bodyText + columnStart, sizeLengthAtLineEnd);
                                    if (fileSizeAtLineEnd < 0) goto done;
                                    fileEntry->fileSize_ac_ = fileSizeAtLineEnd;
                                }
                                ++position;
                                isListValid = columnIndex >= 5;
                                break;
                            }
                        } else if (character == '\t') {
                            switch (columnIndex) {
                            case 0:
                                if ((unsigned int)(position - columnStart) > 32) goto done;
                                Memcpy_ov031_0223fb74(fileEntry->fileName_0_, (const char*)bodyText + columnStart, position - columnStart);
                                break;
                            case 1: {
                                int encodedLength = position - columnStart;
                                if ((unsigned int)func_ov031_0223e42c(encodedLength) > 102) goto done;
                                DecodeBase64_ov031_0223e54c((signed char*)fileEntry->decodedText_22_, (const char*)bodyText + columnStart, encodedLength);
                                fileEntry->decodedText_22_[50] = 0;
                                break;
                            }
                            case 2:
                                if ((unsigned int)(position - columnStart) > 10) goto done;
                                Memcpy_ov031_0223fb74(fileEntry->firstAttribute_88_, (const char*)bodyText + columnStart, position - columnStart);
                                break;
                            case 3:
                                if ((unsigned int)(position - columnStart) > 10) goto done;
                                Memcpy_ov031_0223fb74(fileEntry->secondAttribute_93_, (const char*)bodyText + columnStart, position - columnStart);
                                break;
                            case 4:
                                if ((unsigned int)(position - columnStart) > 10) goto done;
                                Memcpy_ov031_0223fb74(fileEntry->thirdAttribute_9e_, (const char*)bodyText + columnStart, position - columnStart);
                                break;
                            case 5: {
                                int sizeLengthAtTab = position - columnStart;
                                if (sizeLengthAtTab > 8) goto done;
                                int fileSizeAtTab = ParseDecimal_ov031_0223fb8c((const char*)bodyText + columnStart, sizeLengthAtTab);
                                if (fileSizeAtTab < 0) goto done;
                                fileEntry->fileSize_ac_ = fileSizeAtTab;
                                break;
                            }
                            }
                            ++columnIndex;
                            columnStart = position + 1;
                        }
                        isAfterCarriageReturn = 0;
                    }
                    ++position;
                } while (position < bodyLength);
                ++entryIndex;
                entryOffset += sizeof(Struct_ov031_0223f76c);
            } while (entryIndex < context->entryCount_14_);
        }
    }
done:
    return isListValid;
}
