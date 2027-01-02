#include <globaldefs.h>

struct Struct_ov031_022407e4;
struct Struct_ov031_022407f8;

struct Struct_ov031_0224185c_7 {
    Struct_ov031_0224185c_7* pNextBlock_0_;
    signed char receivedBytes_4_[0x200];
};

struct Struct_ov031_0224185c_3 {
    volatile int headerLength_0_;
    volatile int bodyLength_4_;
    int unknown_8_;
    int unknown_c_;
    char unknown_10_[0x1c - 0x10];
    Struct_ov031_0224185c_7* pFirstBlock_1c_;
    signed char receivedBytes_20_[0x400];
};

struct Struct_ov031_0224185c_4 {
    Struct_ov031_0224185c_4* unknown_0_;
    Struct_ov031_0224185c_4* unknown_4_;
    char* pName_8_;
    char* pValue_c_;
};

struct Struct_ov031_0224185c_5 {
    Struct_ov031_0224185c_5* pPrevious_0_;
    Struct_ov031_0224185c_5* pNext_4_;
    char* pName_8_;
    char* pValue_c_;
    int valueLength_10_;
    int unknown_14_;
};

struct Struct_ov031_0224185c_6 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int hostEndPosition_c_;
    int pathStartPosition_10_;
    int contentLength_14_;
    int unknown_18_;
    int unknown_1c_;
    void* pSSLConnection_20_;
    char* pURL_24_;
    int port_28_;
    void* pCallbackUserdata_2c_;
    Struct_ov031_0224185c_3* pResponse_30_;
    Struct_ov031_0224185c_4* pHeaders_34_;
    Struct_ov031_0224185c_5* pFormFields_38_;
    void (*pCallback_3c_)(int, Struct_ov031_0224185c_3*, void*);
    int requestMethod_40_;
    char multipartBoundary_44_[0x16];
};

struct Struct_ov031_0224185c {
    void* unknown_0_;
    void* unknown_4_;
    int requestId_8_;
    Struct_ov031_0224185c_6* pRequest_c_;
    int socket_10_;
};

struct Struct_ov031_0224185c_2 {
    int pSocket_0_;
    short unknown_4_;
    short unknown_6_;
};

struct Struct_ov031_022919bc_3 { int writeIndex_0_; int readIndex_4_; };

extern "C" void* LockHTTPRequestQueue_ov031_02240310(void);
extern "C" Struct_ov031_0224185c* DequeueHTTPRequestEntry_ov031_022402e0(void);
extern "C" void UnlockHTTPRequestQueue_ov031_02240324(void);
extern "C" int WaitForHTTPWorkerWake_ov031_022403d8(void);
extern "C" int CloseHTTPSocket_ov031_022413b8(void* request, int socket);
extern "C" void SeedRandomPool_ov031_02241318(void);
extern "C" int IsHTTPResponseBufferFull_ov031_022407e4(Struct_ov031_022407e4* response, unsigned int receivedLength);
extern "C" int ReceiveHTTPBodyUpToBufferEnd_ov031_022407f8(Struct_ov031_022407f8* request, int socket, int receivedLength, int flags);

extern "C" int ResolveHTTPRequestHostName_ov031_02240fc8(Struct_ov031_0224185c_6* request);
extern "C" int WaitForSocketEvents_ov031_0220783c(Struct_ov031_0224185c_2* entries, int entryCount, int remainingTicks, int arg3);
extern "C" void AddClosingSocket_ov031_0224175c(int socket, void** sslConnectionPointer);
extern "C" int func_ov031_02241338(Struct_ov031_0224185c_6* arg0);
extern "C" int ConnectHTTPSocket_ov031_02241404(Struct_ov031_0224185c_6* request, int socket, int bigEndianIPAddress, int port);
extern "C" void FreeSSLConnection_ov031_02241720(void* sslConnection);
extern "C" int GetStringLength_ov031_022415a8(const char* string);
extern "C" int AppendHTTPBytesToSendBuffer_ov031_022415e0(Struct_ov031_0224185c_6* request, int socket, int* bufferedLength, const char* bytes, int length);
extern "C" Struct_ov031_0224185c_4* RemoveFirstListEntry_ov031_0223ff38(Struct_ov031_0224185c_4** listHead);
extern "C" int GetURLEncodedLength_ov031_02242b5c(const char* text);
extern "C" int WriteDecimalDigits_ov031_02242dd4(signed char* outText, int value);
extern "C" int WriteURLEncodedCharacter_ov031_02242bc4(signed char* outText, int character);
extern "C" int SendHTTPBytes_ov031_022414cc(Struct_ov031_0224185c_6* request, int socket, char* bytes, int length, int flags);
extern "C" int ReceiveHTTPBytes_ov031_02241480(Struct_ov031_0224185c_6* request, int socket, void* buffer, int bufferSize, int flags);
extern "C" int CopyHTTPHeaderBytes_ov031_022406f8(Struct_ov031_0224185c_3* response, char* destination, int position, int length);
extern "C" int CompareTextIgnoreCase_ov031_02241540(const char* left, const char* right, int remainingLength);
extern "C" int ParseDecimal_ov031_02242d3c(char* text, int length);
extern "C" int FindNextHTTPHeaderLine_ov031_022404e8(Struct_ov031_0224185c_3* response, int startPosition, int endPosition, int* outColonPosition);
extern "C" int FindHTTPHeaderValue_ov031_022410d8(Struct_ov031_0224185c_3* response, const char* headerName, int* outValuePosition);
extern "C" int CompareHTTPHeaderText_ov031_02240628(Struct_ov031_0224185c_3* response, int position, int endPosition, const char* text, int terminator);
extern "C" int SkipHTTPLine_ov031_02241694(Struct_ov031_0224185c_6* request, int socket);
extern "C" int ParseHexadecimal_ov031_02242c54(char* text, int length);
extern "C" int ReceiveHTTPBodyUpToLength_ov031_02240820(Struct_ov031_0224185c_6* request, int socket, int receivedLength, int remainingLength, int flags);
extern "C" int FreeHTTPRequest_ov031_02240e70(Struct_ov031_0224185c_6* request);
extern "C" void func_ov031_022417fc(void);

extern Struct_ov031_022919bc_3 gClosingSocketQueueIndices_ov031_022919bc;
extern int data_ov031_02290fd0;
extern Struct_ov031_0224185c* gActiveHTTPRequestEntry_ov031_02290fcc;
extern void (*gHTTPFreeFunction_ov031_02290fc8)(void*);
extern void* (*gHTTPAllocateFunction_ov031_02290fc4)(int size, int align);
extern int data_ov031_02290fc0;
extern char gHTTPTransferBuffer_ov031_02291a04[0x400];
extern char data_ov031_02291a0d[];
extern char gGetMethodPrefix_ov031_0224c794[];
extern char gPostMethodPrefix_ov031_0224c79c[];
extern char gHeadMethodPrefix_ov031_0224c7a4[];
extern char gHTTPRootPath_ov031_0224c7ac[];
extern char gHTTPVersionSuffix_ov031_0224c7b0[];
extern char gHostHeaderPrefix_ov031_0224c7bc[];
extern char gHTTPLineBreak_ov031_0224c7c4[];
extern char gHTTPHeaderValueSeparator_ov031_0224c7c8[];
extern char gMultipartContentTypeHeaderPrefix_ov031_0224c7cc[];
extern char gURLEncodedContentTypeHeader_ov031_0224c7fc[];
extern char gContentLengthHeaderPrefix_ov031_0224c830[];
extern char gFormDataDispositionHeaderPrefix_ov031_022494d8[];
extern char gFormFieldNameSuffix_ov031_0224c844[];
extern char gBinaryContentHeader_ov031_02249500[];
extern char gMultipartEndSuffix_ov031_0224c848[];
extern char gHTTPFormKeyValueSeparator_ov031_0224c850[];
extern char gHTTPFormFieldSeparator_ov031_0224c854[];
extern char gHTTPVersionPrefix_ov031_0224c858[];
extern char gContentLengthHeader_ov031_0224c860[];
extern char gConnectionHeader_ov031_0224c870[];
extern char gKeepAliveValue_ov031_0224c87c[];
extern char gTransferEncodingHeader_ov031_0224c888[];
extern char gChunkedValue_ov031_0224c89c[];

static inline Struct_ov031_0224185c_7* inline_ov031_0224185c(void) {
    return (Struct_ov031_0224185c_7*)gHTTPAllocateFunction_ov031_02290fc4(sizeof(Struct_ov031_0224185c_7), 4);
}

#define HTTP_SEND(str, len)                                                 \
    do {                                                                    \
        int sent = AppendHTTPBytesToSendBuffer_ov031_022415e0(var20, var17, &var2, (str), (len));      \
        if (sent < 0) goto done;                                            \
        if (sent != 0) break;                                               \
        goto retry;                                                         \
    } while (0)

// USA: func_ov031_0224185c
extern "C" ARM void func_ov031_0224185c(void) {
    signed char var0[12];
    void* var1;
    int var2;
    int var3;
    int var4;
    Struct_ov031_0224185c_2 var5;
    char var6[3];
    Struct_ov031_0224185c* var7;
    int var8;
    int var9;
    int var10;
    int var11;
    int var12;
    int var13;
    int var14;
    int var15;
    int var16;
    int var17;
    int var18;
    int var19;
    Struct_ov031_0224185c_6* var20;
    int var21;
    Struct_ov031_0224185c_3* var22;
    int var23;
    int var24;
    int var25;

    var17 = -1;
    var1 = 0;
    gClosingSocketQueueIndices_ov031_022919bc.writeIndex_0_ = 0;
    gClosingSocketQueueIndices_ov031_022919bc.readIndex_4_ = 0;
    var11 = 0;
    var9 = -1;
    var10 = -1;
    var14 = 0;
    var12 = 0;
    while (data_ov031_02290fd0 == 0) {
        LockHTTPRequestQueue_ov031_02240310();
        var7 = DequeueHTTPRequestEntry_ov031_022402e0();
        if (var7 == 0) {
            var21 = -1;
        } else {
            var21 = var7->requestId_8_;
            var20 = var7->pRequest_c_;
            gActiveHTTPRequestEntry_ov031_02290fcc = var7;
        }
        UnlockHTTPRequestQueue_ov031_02240324();
        if (var21 < 0) {
            WaitForHTTPWorkerWake_ov031_022403d8();
            continue;
        }
        var22 = var20->pResponse_30_;
        if (var20->unknown_4_ != 0) goto done;
        var8 = ResolveHTTPRequestHostName_ov031_02240fc8(var20);
        if (var8 == 0) {
            var13 = 4;
            goto done;
        }
        var15 = 0;
        if (var8 == var9 && var20->port_28_ == var10 && var20->unknown_8_ == var12) var15 = 1;
        var10 = var20->port_28_;
        var12 = var20->unknown_8_;
        var9 = var8;
        var14 = var14 & var15;
    retry:
        var13 = 0;
        if (var17 >= 0) {
            var5.unknown_4_ = 9;
            var5.pSocket_0_ = var17;
            if (WaitForSocketEvents_ov031_0220783c(&var5, 1, 0xcc8d, 0) <= 0) {
                var14 = 0;
            } else if (var5.unknown_6_ & 0xe0) {
                var14 = 0;
            }
        }
        if (var14 == 0) {
            if (var17 >= 0) {
                if (CloseHTTPSocket_ov031_022413b8(var20, var17) < 0) var13 = 10;
                AddClosingSocket_ov031_0224175c(var17, &var1);
                var17 = -1;
                if (var13 != 0) goto done;
            }
            var17 = func_ov031_02241338(var20);
            if (var17 < 0) {
                var13 = 3;
                goto done;
            }
            if (var20->unknown_8_ != 0) {
                var1 = var20->pSSLConnection_20_;
                var20->pSSLConnection_20_ = 0;
            }
            LockHTTPRequestQueue_ov031_02240310();
            gActiveHTTPRequestEntry_ov031_02290fcc->socket_10_ = var17;
            UnlockHTTPRequestQueue_ov031_02240324();
            if (var20->unknown_4_ != 0) goto done;
            if (ConnectHTTPSocket_ov031_02241404(var20, var17, var8, var20->port_28_) >= 0) {
                var14 = 1;
            } else {
                var14 = 0;
            }
        } else {
            if (var20->unknown_8_ != 0) {
                FreeSSLConnection_ov031_02241720(var20->pSSLConnection_20_);
                var20->pSSLConnection_20_ = 0;
            }
            SeedRandomPool_ov031_02241318();
            LockHTTPRequestQueue_ov031_02240310();
            gActiveHTTPRequestEntry_ov031_02290fcc->socket_10_ = var17;
            UnlockHTTPRequestQueue_ov031_02240324();
        }
        if (var20->unknown_4_ != 0) goto done;
        if (var14 == 0) {
            var13 = 5;
            goto done;
        }
        var2 = 0;
        var14 = 0;
        var16 = GetStringLength_ov031_022415a8(var20->pURL_24_);
        var13 = 10;

        switch (var20->requestMethod_40_) {
        case 0:
            HTTP_SEND(gGetMethodPrefix_ov031_0224c794, 4);
            break;
        case 1:
            HTTP_SEND(gPostMethodPrefix_ov031_0224c79c, 5);
            break;
        case 2:
            HTTP_SEND(gHeadMethodPrefix_ov031_0224c7a4, 5);
            break;
        }
        if (var16 > var20->pathStartPosition_10_) {
            var24 = var16 - var20->pathStartPosition_10_;
            if (var24 != 0) HTTP_SEND(var20->pURL_24_ + var20->pathStartPosition_10_, var24);
        } else {
            HTTP_SEND(gHTTPRootPath_ov031_0224c7ac, 1);
        }
        HTTP_SEND(gHTTPVersionSuffix_ov031_0224c7b0, 11);

        var3 = var20->unknown_8_ != 0 ? 8 : 7;
        HTTP_SEND(gHostHeaderPrefix_ov031_0224c7bc, 6);
        var24 = var20->hostEndPosition_c_ - var3;
        if (var24 != 0) HTTP_SEND(var20->pURL_24_ + var3, var24);
        HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);

        {
            Struct_ov031_0224185c_4* var26 = RemoveFirstListEntry_ov031_0223ff38(&var20->pHeaders_34_);
            while (var26 != 0) {
                var24 = GetStringLength_ov031_022415a8(var26->pName_8_);
                if (var24 != 0) HTTP_SEND(var26->pName_8_, var24);
                HTTP_SEND(gHTTPHeaderValueSeparator_ov031_0224c7c8, 2);
                var24 = GetStringLength_ov031_022415a8(var26->pValue_c_);
                if (var24 != 0) HTTP_SEND(var26->pValue_c_, var24);
                HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
                gHTTPFreeFunction_ov031_02290fc8(var26);
                var26 = RemoveFirstListEntry_ov031_0223ff38(&var20->pHeaders_34_);
            }
        }

        if (var20->requestMethod_40_ == 1) {
            Struct_ov031_0224185c_5* var27;
            Struct_ov031_0224185c_5* var28;
            var18 = 0;
            var27 = var20->pFormFields_38_;
            var11 = 0;
            var28 = var27;
            while (var28 != 0) {
                if (var28->unknown_14_ != 0) {
                    var11 = 1;
                    break;
                }
                if (var28 == var27->pPrevious_0_) break;
                var28 = var28->pNext_4_;
            }
            if (var11 != 0) {
                while (var27 != 0) {
                    var18 += 0x16;
                    var18 += GetStringLength_ov031_022415a8(var27->pName_8_) + 0x29;
                    if (var27->unknown_14_ != 0) var18 += 0x4b;
                    var18 += 2;
                    var18 += var27->valueLength_10_;
                    var18 += 2;
                    if (var27 == var20->pFormFields_38_->pPrevious_0_) break;
                    var27 = var27->pNext_4_;
                }
                var18 += 0x18;
                HTTP_SEND(gMultipartContentTypeHeaderPrefix_ov031_0224c7cc, 0x2c);
                HTTP_SEND(var20->multipartBoundary_44_ + 2, 0x12);
                HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
            } else {
                while (var27 != 0) {
                    var18 = var18 + GetURLEncodedLength_ov031_02242b5c(var27->pName_8_) + 1;
                    var18 += GetURLEncodedLength_ov031_02242b5c(var27->pValue_c_);
                    if (var27 == var20->pFormFields_38_->pPrevious_0_) break;
                    var27 = var27->pNext_4_;
                    var18++;
                }
                HTTP_SEND(gURLEncodedContentTypeHeader_ov031_0224c7fc, 0x31);
            }
            HTTP_SEND(gContentLengthHeaderPrefix_ov031_0224c830, 0x10);
            var3 = WriteDecimalDigits_ov031_02242dd4(var0, var18);
            if (var3 != 0) HTTP_SEND((char*)var0, var3);
            HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
        }
        HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);

        if (var20->requestMethod_40_ == 1) {
            if (var11 != 0) {
                Struct_ov031_0224185c_5* var29 = var20->pFormFields_38_;
                while (var29 != 0) {
                    HTTP_SEND(var20->multipartBoundary_44_, 0x14);
                    HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
                    HTTP_SEND(gFormDataDispositionHeaderPrefix_ov031_022494d8, 0x26);
                    var24 = GetStringLength_ov031_022415a8(var29->pName_8_);
                    if (var24 != 0) HTTP_SEND(var29->pName_8_, var24);
                    HTTP_SEND(gFormFieldNameSuffix_ov031_0224c844, 3);
                    if (var29->unknown_14_ != 0) HTTP_SEND(gBinaryContentHeader_ov031_02249500, 0x4b);
                    HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
                    if (var29->valueLength_10_ != 0) HTTP_SEND(var29->pValue_c_, var29->valueLength_10_);
                    HTTP_SEND(gHTTPLineBreak_ov031_0224c7c4, 2);
                    if (var29 == var20->pFormFields_38_->pPrevious_0_) break;
                    var29 = var29->pNext_4_;
                }
                HTTP_SEND(var20->multipartBoundary_44_, 0x14);
                HTTP_SEND(gMultipartEndSuffix_ov031_0224c848, 4);
            } else {
                Struct_ov031_0224185c_5* var30 = var20->pFormFields_38_;
                while (var30 != 0) {
                    for (var25 = 0; var30->pName_8_[var25] != 0; var25++) {
                        var3 = WriteURLEncodedCharacter_ov031_02242bc4(var0, var30->pName_8_[var25]);
                        if (var3 != 0) HTTP_SEND((char*)var0, var3);
                    }
                    HTTP_SEND(gHTTPFormKeyValueSeparator_ov031_0224c850, 1);
                    for (var25 = 0; var30->pValue_c_[var25] != 0; var25++) {
                        var3 = WriteURLEncodedCharacter_ov031_02242bc4(var0, var30->pValue_c_[var25]);
                        if (var3 != 0) HTTP_SEND((char*)var0, var3);
                    }
                    if (var30 == var20->pFormFields_38_->pPrevious_0_) break;
                    HTTP_SEND(gHTTPFormFieldSeparator_ov031_0224c854, 1);
                    var30 = var30->pNext_4_;
                }
            }
        }
        if (var2 > 0) {
            int var31 = SendHTTPBytes_ov031_022414cc(var20, var17, gHTTPTransferBuffer_ov031_02291a04, var2, 0);
            if (var31 < 0) goto done;
            if (var31 == 0) goto retry;
        }

        var22->headerLength_0_ = 0;
        var0[0] = 0;
        var0[1] = 0;
        var0[2] = 0;
        var0[3] = 0;
        {
            Struct_ov031_0224185c_7* var32 = var22->pFirstBlock_1c_;
            var13 = 7;
            var2 = 0;
            for (;;) {
                int var33;
                if (var20->unknown_4_ != 0) goto done;
                if (var2 < 0x400) {
                    var33 = ReceiveHTTPBytes_ov031_02241480(var20, var17, var22->receivedBytes_20_ + var2, 1, 0);
                    var0[var2 & 3] = var22->receivedBytes_20_[var2];
                } else {
                    int var34 = var2 & 0x1ff;
                    if (var34 == 0) {
                        if (var32 != 0) {
                            var32->pNextBlock_0_ = inline_ov031_0224185c();
                            var32 = var32->pNextBlock_0_;
                        } else {
                            var32 = inline_ov031_0224185c();
                            var22->pFirstBlock_1c_ = var32;
                        }
                        if (var32 == 0) {
                            var13 = 1;
                            goto done;
                        }
                        var32->pNextBlock_0_ = 0;
                    }
                    var33 = ReceiveHTTPBytes_ov031_02241480(var20, var17, var32->receivedBytes_4_ + var34, 1, 0);
                    var0[var2 & 3] = var32->receivedBytes_4_[var34];
                }
                if (var33 <= 0) {
                    var13 = 10;
                    goto done;
                }
                var2 += var33;
                if (var0[(var2 - 4) & 3] == '\r' && var0[(var2 - 3) & 3] == '\n' &&
                    var0[(var2 - 2) & 3] == '\r' && var0[(var2 - 1) & 3] == '\n') {
                    var22->headerLength_0_ = var2;
                    break;
                }
            }
        }
        if (var22->headerLength_0_ == 0) goto done;

        if (CopyHTTPHeaderBytes_ov031_022406f8(var22, gHTTPTransferBuffer_ov031_02291a04, 0, 0xe) == 0) goto done;
        if (CompareTextIgnoreCase_ov031_02241540(gHTTPTransferBuffer_ov031_02291a04, gHTTPVersionPrefix_ov031_0224c858, 5) != 0 || gHTTPTransferBuffer_ov031_02291a04[8] != ' ') goto done;
        if (ParseDecimal_ov031_02242d3c(data_ov031_02291a0d, 3) < 0) goto done;
        if (FindNextHTTPHeaderLine_ov031_022404e8(var22, 0xc, var22->headerLength_0_, &var4) < 0) goto done;

        var16 = FindHTTPHeaderValue_ov031_022410d8(var22, gContentLengthHeader_ov031_0224c860, &var3);
        if (var16 == 0) {
            var13 = 0;
            goto done;
        }
        if (var16 > 0x400) goto done;
        if (var16 > 0) {
            if (CopyHTTPHeaderBytes_ov031_022406f8(var22, gHTTPTransferBuffer_ov031_02291a04, var3, var16) == 0) goto done;
            var16 = ParseDecimal_ov031_02242d3c(gHTTPTransferBuffer_ov031_02291a04, var16);
            if (var16 < 0) goto done;
            var20->contentLength_14_ = var16;
        } else {
            var20->contentLength_14_ = -1;
        }

        var24 = FindHTTPHeaderValue_ov031_022410d8(var22, gConnectionHeader_ov031_0224c870, &var3);
        var14 = var24;
        if (var24 == 0) goto done;
        if (var24 < 0) {
            var6[0] = gHTTPTransferBuffer_ov031_02291a04[5];
            var6[1] = gHTTPTransferBuffer_ov031_02291a04[7];
            var6[2] = 0;
            if (ParseDecimal_ov031_02242d3c(var6, 2) >= 11) {
                var14 = 1;
            } else {
                var14 = 0;
            }
        } else if (var24 > 0x400) {
            var14 = 0;
        } else {
            if (CompareHTTPHeaderText_ov031_02240628(var22, var3, var3 + var14, gKeepAliveValue_ov031_0224c87c, 0) == 0) {
                var14 = 1;
            } else {
                var14 = 0;
            }
        }

        var24 = FindHTTPHeaderValue_ov031_022410d8(var22, gTransferEncodingHeader_ov031_0224c888, &var3);
        if (var24 == 0) goto done;
        if (var24 > 0x400) {
            var19 = 0;
        } else if (var24 > 0) {
            var19 = CompareHTTPHeaderText_ov031_02240628(var22, var3, var3 + var24, gChunkedValue_ov031_0224c89c, ';') == 0;
        } else {
            var19 = 0;
        }
        if (var20->requestMethod_40_ == 2) goto done;

        if (var16 >= 0) {
            while (var16 > 0 && IsHTTPResponseBufferFull_ov031_022407e4((Struct_ov031_022407e4*)var22, var22->bodyLength_4_) == 0) {
                int var35 = ReceiveHTTPBodyUpToLength_ov031_02240820(var20, var17, var22->bodyLength_4_, var16, 0);
                if (var35 < 0) goto done;
                if (var35 == 0) break;
                var16 -= var35;
                var22->bodyLength_4_ += var35;
            }
            if (var16 != 0) {
                var13 = IsHTTPResponseBufferFull_ov031_022407e4((Struct_ov031_022407e4*)var22, var22->bodyLength_4_) != 0 ? 6 : 10;
                goto done;
            }
            var13 = 0;
            goto done;
        }
        var13 = 10;
        if (var19 != 0) {
            for (;;) {
                signed char var36;
                var0[0] = 0;
                var0[1] = 0;
                var2 = 0;
                do {
                    if (ReceiveHTTPBytes_ov031_02241480(var20, var17, gHTTPTransferBuffer_ov031_02291a04 + var2, 1, 0) < 0) goto done;
                    var36 = gHTTPTransferBuffer_ov031_02291a04[var2];
                    var0[var2 & 1] = var36;
                    if (var36 == ';' || (var36 == 0xa && var0[(var2 - 1) & 1] == 0xd)) {
                        if (var36 == 0xa) {
                            var3 = var2 - 1;
                        } else {
                            var3 = var2;
                            if (SkipHTTPLine_ov031_02241694(var20, var17) <= 0) goto done;
                        }
                        if (var3 == 0) goto done;
                        var23 = ParseHexadecimal_ov031_02242c54(gHTTPTransferBuffer_ov031_02291a04, var3);
                        if (var23 >= 0) break;
                        goto done;
                    }
                    var2++;
                } while (var2 < 0x400);
                if (var2 == 0x400) {
                    var13 = 7;
                    goto done;
                }
                if (var23 <= 0) break;
                while (var23 > 0) {
                    int var37 = ReceiveHTTPBodyUpToLength_ov031_02240820(var20, var17, var22->bodyLength_4_, var23, 0);
                    if (var37 <= 0) goto done;
                    var22->bodyLength_4_ += var37;
                    var23 -= var37;
                    if (var23 == 0) {
                        if (ReceiveHTTPBytes_ov031_02241480(var20, var17, gHTTPTransferBuffer_ov031_02291a04, 1, 0) <= 0) goto done;
                        if (ReceiveHTTPBytes_ov031_02241480(var20, var17, gHTTPTransferBuffer_ov031_02291a04, 1, 0) <= 0) goto done;
                    }
                }
            }
            SkipHTTPLine_ov031_02241694(var20, var17);
            var13 = 0;
            goto done;
        }
        while (IsHTTPResponseBufferFull_ov031_022407e4((Struct_ov031_022407e4*)var22, var22->bodyLength_4_) == 0) {
            int var38 = ReceiveHTTPBodyUpToBufferEnd_ov031_022407f8((Struct_ov031_022407f8*)var20, var17, var22->bodyLength_4_, 0);
            if (var38 < 0) goto done;
            if (var38 == 0) {
                var13 = 0;
                goto done;
            }
            var22->bodyLength_4_ += var38;
            if (IsHTTPResponseBufferFull_ov031_022407e4((Struct_ov031_022407e4*)var22, var22->bodyLength_4_) != 0) {
                var38 = ReceiveHTTPBytes_ov031_02241480(var20, var17, gHTTPTransferBuffer_ov031_02291a04, 1, 0);
                if (var38 < 0) goto done;
                if (var38 != 0) {
                    var13 = 6;
                    goto done;
                }
            }
        }
    done:
        LockHTTPRequestQueue_ov031_02240310();
        gHTTPFreeFunction_ov031_02290fc8(gActiveHTTPRequestEntry_ov031_02290fcc);
        gActiveHTTPRequestEntry_ov031_02290fcc = 0;
        UnlockHTTPRequestQueue_ov031_02240324();
        if (var20->unknown_4_ != 0) var13 = 8;
        if (var17 >= 0) {
            if (var14 == 0 || var13 != 0) {
                if (CloseHTTPSocket_ov031_022413b8(var20, var17) < 0) var13 = 10;
                AddClosingSocket_ov031_0224175c(var17, &var1);
                var17 = -1;
                var14 = 0;
            }
        }
        if (var13 == 0) {
            var22->unknown_8_ = 1;
        } else {
            var22->unknown_8_ = 0;
            data_ov031_02290fc0 = var13;
        }
        {
            void* var39 = var20->pCallbackUserdata_2c_;
            void (*var40)(int, Struct_ov031_0224185c_3*, void*) = var20->pCallback_3c_;
            FreeHTTPRequest_ov031_02240e70(var20);
            var40(var13, var22, var39);
        }
    }
    if (var17 >= 0) {
        CloseHTTPSocket_ov031_022413b8(var20, var17);
        AddClosingSocket_ov031_0224175c(var17, &var1);
    }
    func_ov031_022417fc();
}
