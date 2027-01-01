#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/ProcessorContext.h"

struct ProcessorContext;

typedef void* (*Type_ov031_022192c0)(const char* tag, unsigned int size);
typedef void (*Type_ov031_022192c0_2)(const char* tag, void* p, int flags);

struct Struct_ov031_022192c0_2 {
    char unknown_0_[0x1004];
    int errorCode_1004_;
    char unknown_1008_[0x1108 - 0x1008];
    Type_ov031_022192c0 pAllocate_1108_;
    Type_ov031_022192c0_2 pFree_110c_;
    char unknown_1110_[0x1114 - 0x1110];
    char* pRedirectReply_1114_;
    char* pHotSpotReply_1118_;
};

struct Struct_ov031_022192c0_3 {
    char unknown_0_[0x1020];
    int status_1020_;
    char unknown_1024_[0x112c - 0x1024];
    int serverAddress_112c_;
    char unknown_1130_[0x1a08 - 0x1130];
    char* pResponseText_1a08_;
    char unknown_1a0c_[0x1b38 - 0x1a0c];
    ProcessorContext context_1b38_;
};

struct Struct_ov031_0224e624 {
    const char* pURL_0_;
    int isGetRequest_4_;
    int responseBufferSize_8_;
    Type_ov031_022192c0 pAllocate_c_;
    Type_ov031_022192c0_2 pFree_10_;
    int isNonReleaseServer_14_;
    int timeout_18_;
};

struct Struct_ov031_0224e60c_3 {
    Struct_ov031_022192c0_2* pTestState_0_;
    int isRedirected_4_;
    int serverAddress_8_;
    int unknown_c_;
    int unknown_10_;
    Struct_ov031_022192c0_3* pRequest_14_;
    Struct_ov031_0224e624 requestSettings_18_;
};

struct Struct_ov031_0224e640 {
    unsigned short inGameName_0_;
    char unknown_2_[0x34 - 2];
    unsigned char gsbrcd_34_;
    char unknown_35_[0x40 - 0x35];
    Type_ov031_022192c0 pAllocate_40_;
    Type_ov031_022192c0_2 pFree_44_;
};

struct Struct_ov031_022192c0 {
    unsigned long long userId_0_;
    int unknown_8_[3];
};

extern "C" int InitializeHTTPRequest_ov031_02217c00(Struct_ov031_022192c0_3* request, Struct_ov031_0224e624* requestSettings);
extern "C" void ReleaseHTTPRequest_ov031_022183b4(Struct_ov031_022192c0_3* request);
extern "C" void func_ov031_0221a1d4(int arg0);
extern "C" int AddConnectionAndContentLengthHeaders_ov031_02217d1c(Struct_ov031_022192c0_3* request);
extern "C" void StartHTTPRequest_ov031_02217db4(Struct_ov031_022192c0_3* request, int priority);
extern "C" int ParseHTTPResponse_ov031_02218b8c(Struct_ov031_022192c0_3* request, int isStatusOnly);
extern "C" char* FindHTTPResponseValue_ov031_02218e2c(Struct_ov031_022192c0_3* request, const char* label);
extern "C" int ParseDecimal_02005a94(const char* string);
extern "C" int FillLoginInfo_ov031_022175dc(void* loginInfo);
extern "C" int AddLoginInfoToRequest_ov031_022178b4(Struct_ov031_022192c0_3* request, void* loginInfo, int isSSIDIncluded);
extern "C" int AddFormFieldToRequest_ov031_02218604(Struct_ov031_022192c0_3* request, const char* fieldKey, const char* fieldValue, int valueLength);
extern "C" void UnpackWifiCredentials_ov031_0221ae00(Struct_ov031_022192c0* credentials);
extern "C" int CreateAndStartAccountRequest_ov031_022167c8(Struct_ov031_0224e640* accountParameters, Struct_ov031_022192c0_3* request);
extern "C" void func_ov031_02216a84();
extern "C" int GetAccountRequestStatus_ov031_02216ab4();
extern "C" void CopyAndNormalizeAccountResult_ov031_02216b00(int* accountResult);
extern "C" void ReleaseAccountRequest_ov031_02216a2c();
extern "C" int DecodeHTTPResponseValue_ov031_02218e84(void* request, int label, char* decodedText, int bufferSize);
extern "C" int func_ov031_02218710(Struct_ov031_022192c0_3* arg0, char* arg1);

#if defined(jpn)
#define data_ov031_0224a170 data_ov031_0224ad70
#define data_ov031_0224a198 data_ov031_0224ad98
#endif
extern Struct_ov031_0224e60c_3 gConnectionTest_ov031_0224e60c;
extern Struct_ov031_0224e624 data_ov031_0224e624;
extern Struct_ov031_0224e640 gConnectionTestAccountParameters_ov031_0224e640;
extern const char* gConnectionTestURL_ov031_0224a010;
extern const char* gAccountRequestSettings_ov031_02249b54;
extern int gErrorNumber_020f3390;
extern char gHTTPResultKey_ov031_0224a124[];
extern char gAccountServerURL_ov031_0224a130[];
extern char gActionKey_ov031_0224a150[];
extern char gMessageActionValue_ov031_0224a158[];
extern char gHotSpotResponseKey_ov031_0224a160[];
extern char data_ov031_0224a170[];
extern char gHTMLKey_ov031_0224a178[];
extern char gReturnCodeKey_ov031_0224a180[];
extern char gURLKey_ov031_0224a18c[];
extern char gDataKey_ov031_0224a190[];
extern char data_ov031_0224a198[];
extern char gRedirectReplyFreeDebugLabel_ov031_0224a06c[];
extern char gHotSpotReplyFreeDebugLabel_ov031_0224a088[];
extern char gRedirectReplyAllocDebugLabel_ov031_0224a0bc[];
extern char gURLAllocDebugLabel_ov031_0224a0d8[];
extern char gDataAllocDebugLabel_ov031_0224a0e4[];
extern char gWaitAllocDebugLabel_ov031_0224a0f4[];
extern char gHotSpotReplyAllocDebugLabel_ov031_0224a104[];
extern char gURLFreeDebugLabel_ov031_0224a1a0[];
extern char gDataFreeDebugLabel_ov031_0224a1ac[];
extern char gWaitFreeDebugLabel_ov031_0224a1b8[];

#define G gConnectionTest_ov031_0224e60c

#define FAIL(code)                          \
    {                                       \
        ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);        \
        func_ov031_0221a1d4(code);          \
        goto done;                          \
    }

// USA: RunConnectionTest_ov031_022192c0
extern "C" ARM void RunConnectionTest_ov031_022192c0(void) {
    int result;
    Type_ov031_022192c0 allocate = G.pTestState_0_->pAllocate_1108_;
    Type_ov031_022192c0_2 release = G.pTestState_0_->pFree_110c_;
    char* url = 0;
    char* postText = 0;
    char* waitText = 0;
    unsigned int noUserId = 0;
    char* redirectReply;
    int urlLength;
    int postTextLength;
    unsigned int waitTime;
    char* redirectReplyCopy;
    char* hotSpotReplyCopy;
    int waitTextLength;
    int returnCode;
    char* savedHotSpotReply;
    char* savedRedirectReply;
    char* hotSpotReply;
    int accountResult[0x71];
    char loginInfo[0x94];
    Struct_ov031_022192c0 credentials;
    char returnCodeText[4];

    for (;;) {
        G.requestSettings_18_.pURL_0_ = gConnectionTestURL_ov031_0224a010;
        G.requestSettings_18_.isGetRequest_4_ = 1;
        G.requestSettings_18_.responseBufferSize_8_ = 0x1000;
        G.requestSettings_18_.pAllocate_c_ = allocate;
        G.requestSettings_18_.pFree_10_ = release;
        G.requestSettings_18_.timeout_18_ = 20000;
        G.pTestState_0_->errorCode_1004_ = -2;
        if (InitializeHTTPRequest_ov031_02217c00(G.pRequest_14_, &data_ov031_0224e624) != 0) FAIL(1);
        if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(G.pRequest_14_) != 0) FAIL(1);
        StartHTTPRequest_ov031_02217db4(G.pRequest_14_, GetContextPriority(gContextScheduler_02111304.activeContext) - 1);
        if (G.pRequest_14_->context_1b38_.uniqueID != 0) AwaitContextCompletion(&G.pRequest_14_->context_1b38_);
        switch (G.pRequest_14_->status_1020_) {
        case 2:
            G.pTestState_0_->errorCode_1004_ = -1;
        default:
            FAIL(3);
        case 8:
            break;
        }
        if (ParseHTTPResponse_ov031_02218b8c(G.pRequest_14_, 0) != 1) FAIL(2);

        result = ParseDecimal_02005a94(FindHTTPResponseValue_ov031_02218e2c(G.pRequest_14_, gHTTPResultKey_ov031_0224a124));
        if (gErrorNumber_020f3390 == 0x22) {
            func_ov031_0221a1d4(2);
            goto done;
        }
        switch (result) {
        case 200:
            G.serverAddress_8_ = G.pRequest_14_->serverAddress_112c_;
            break;
        case 302:
            G.isRedirected_4_ = 1;
            if (G.pTestState_0_->pHotSpotReply_1118_ != 0) {
                G.pTestState_0_->errorCode_1004_ = -6;
                ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);
                G.requestSettings_18_.pURL_0_ = gAccountRequestSettings_ov031_02249b54;
                G.requestSettings_18_.isGetRequest_4_ = 0;
                G.requestSettings_18_.responseBufferSize_8_ = 0x200;
                G.requestSettings_18_.pAllocate_c_ = allocate;
                G.requestSettings_18_.pFree_10_ = release;
                G.requestSettings_18_.timeout_18_ = 20000;
                if (strcmp(gAccountRequestSettings_ov031_02249b54, gAccountServerURL_ov031_0224a130) != 0) G.requestSettings_18_.isNonReleaseServer_14_ = 1;
                if (InitializeHTTPRequest_ov031_02217c00(G.pRequest_14_, &data_ov031_0224e624) != 0) FAIL(1);
                if (FillLoginInfo_ov031_022175dc(loginInfo) == 0 || AddLoginInfoToRequest_ov031_022178b4(G.pRequest_14_, loginInfo, 1) == 0) FAIL(8);
                if (AddFormFieldToRequest_ov031_02218604(G.pRequest_14_, gActionKey_ov031_0224a150, gMessageActionValue_ov031_0224a158, 7) != 0 ||
                    (savedHotSpotReply = G.pTestState_0_->pHotSpotReply_1118_,
                     AddFormFieldToRequest_ov031_02218604(G.pRequest_14_, gHotSpotResponseKey_ov031_0224a160, savedHotSpotReply, strlen(savedHotSpotReply)) != 0)) FAIL(8);
                release(gHotSpotReplyFreeDebugLabel_ov031_0224a088, G.pTestState_0_->pHotSpotReply_1118_, 0);
                G.pTestState_0_->pHotSpotReply_1118_ = 0;
                if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(G.pRequest_14_) != 0) FAIL(1);
                StartHTTPRequest_ov031_02217db4(G.pRequest_14_, GetContextPriority(gContextScheduler_02111304.activeContext) - 1);
                if (G.pRequest_14_->context_1b38_.uniqueID != 0) AwaitContextCompletion(&G.pRequest_14_->context_1b38_);
                switch (G.pRequest_14_->status_1020_) {
                case 2:
                    G.pTestState_0_->errorCode_1004_ = -1;
                default:
                    FAIL(3);
                case 8:
                    FAIL(7);
                }
            } else {
                redirectReply = G.pRequest_14_->pResponseText_1a08_;
                if (redirectReply == 0) FAIL(2);
                G.pTestState_0_->pRedirectReply_1114_ = (char*)allocate(gRedirectReplyAllocDebugLabel_ov031_0224a0bc, strlen(redirectReply) + 1);
                redirectReplyCopy = G.pTestState_0_->pRedirectReply_1114_;
                if (redirectReplyCopy == 0) FAIL(4);
                strncpy(redirectReplyCopy, redirectReply, strlen(redirectReply) + 1);
            }
            break;
        default:
            FAIL(10);
        }

        ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);
        UnpackWifiCredentials_ov031_0221ae00(&credentials);
        if (credentials.userId_0_ == noUserId) {
            G.pTestState_0_->errorCode_1004_ = -3;
            gConnectionTestAccountParameters_ov031_0224e640.inGameName_0_ = 0;
            gConnectionTestAccountParameters_ov031_0224e640.gsbrcd_34_ = 0;
            gConnectionTestAccountParameters_ov031_0224e640.pAllocate_40_ = G.pTestState_0_->pAllocate_1108_;
            gConnectionTestAccountParameters_ov031_0224e640.pFree_44_ = G.pTestState_0_->pFree_110c_;
            if (CreateAndStartAccountRequest_ov031_022167c8(&gConnectionTestAccountParameters_ov031_0224e640, G.pRequest_14_) != 0) {
                func_ov031_0221a1d4(5);
                goto done;
            }
            func_ov031_02216a84();
            if (GetAccountRequestStatus_ov031_02216ab4() != 0x15) {
                if (GetAccountRequestStatus_ov031_02216ab4() == 9) {
                    G.pTestState_0_->errorCode_1004_ = -1;
                } else {
                    CopyAndNormalizeAccountResult_ov031_02216b00(accountResult);
                    if (G.unknown_c_ == 1 && (accountResult[0] == (int)0xffffa4fa || GetAccountRequestStatus_ov031_02216ab4() == 0xb)) {
                        G.pTestState_0_->errorCode_1004_ = 0;
                        ReleaseAccountRequest_ov031_02216a2c();
                        func_ov031_0221a1d4(0xb);
                        goto done;
                    }
                    G.pTestState_0_->errorCode_1004_ = accountResult[0];
                }
                ReleaseAccountRequest_ov031_02216a2c();
                func_ov031_0221a1d4(6);
                goto done;
            }
            ReleaseAccountRequest_ov031_02216a2c();
        }
        if (result == 200) {
            G.pTestState_0_->errorCode_1004_ = 0;
            func_ov031_0221a1d4(0xb);
            goto done;
        }

        G.pTestState_0_->errorCode_1004_ = -4;
        G.requestSettings_18_.pURL_0_ = gAccountRequestSettings_ov031_02249b54;
        G.requestSettings_18_.isGetRequest_4_ = 0;
        G.requestSettings_18_.responseBufferSize_8_ = 0x1000;
        G.requestSettings_18_.pAllocate_c_ = allocate;
        G.requestSettings_18_.pFree_10_ = release;
        G.requestSettings_18_.timeout_18_ = 40000;
        if (strcmp(gAccountRequestSettings_ov031_02249b54, gAccountServerURL_ov031_0224a130) != 0) G.requestSettings_18_.isNonReleaseServer_14_ = 1;
        if (InitializeHTTPRequest_ov031_02217c00(G.pRequest_14_, &data_ov031_0224e624) != 0) FAIL(1);
        if (FillLoginInfo_ov031_022175dc(loginInfo) == 0 || AddLoginInfoToRequest_ov031_022178b4(G.pRequest_14_, loginInfo, 1) == 0) FAIL(8);
        if (AddFormFieldToRequest_ov031_02218604(G.pRequest_14_, gActionKey_ov031_0224a150, data_ov031_0224a170, 5) != 0 ||
            (savedRedirectReply = G.pTestState_0_->pRedirectReply_1114_,
             AddFormFieldToRequest_ov031_02218604(G.pRequest_14_, gHTMLKey_ov031_0224a178, savedRedirectReply, strlen(savedRedirectReply)) != 0)) FAIL(8);
        release(gRedirectReplyFreeDebugLabel_ov031_0224a06c, G.pTestState_0_->pRedirectReply_1114_, 0);
        G.pTestState_0_->pRedirectReply_1114_ = 0;
        if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(G.pRequest_14_) != 0) FAIL(1);
        StartHTTPRequest_ov031_02217db4(G.pRequest_14_, GetContextPriority(gContextScheduler_02111304.activeContext) - 1);
        if (G.pRequest_14_->context_1b38_.uniqueID != 0) AwaitContextCompletion(&G.pRequest_14_->context_1b38_);
        switch (G.pRequest_14_->status_1020_) {
        case 3:
            ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);
            if (G.unknown_c_ == 1) {
                G.pTestState_0_->errorCode_1004_ = 0;
                func_ov031_0221a1d4(0xb);
            } else {
                func_ov031_0221a1d4(3);
            }
            goto done;
        case 2:
            G.pTestState_0_->errorCode_1004_ = -1;
        default:
            FAIL(3);
        case 8:
            break;
        }
        if (ParseHTTPResponse_ov031_02218b8c(G.pRequest_14_, 0) != 1) FAIL(2);

        result = ParseDecimal_02005a94(FindHTTPResponseValue_ov031_02218e2c(G.pRequest_14_, gHTTPResultKey_ov031_0224a124));
        if (gErrorNumber_020f3390 == 0x22) FAIL(2);
        if (result != 200) {
            ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);
            if (G.unknown_c_ == 1 && result == 302) {
                G.pTestState_0_->errorCode_1004_ = 0;
                func_ov031_0221a1d4(0xb);
            } else {
                func_ov031_0221a1d4(2);
            }
            goto done;
        }

        if (DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)gReturnCodeKey_ov031_0224a180, returnCodeText, 4) <= 0) FAIL(9);
        returnCode = ParseDecimal_02005a94(returnCodeText);
        if (gErrorNumber_020f3390 == 0x22) FAIL(9);
        if (G.unknown_c_ == 1 && returnCode == 0x72) {
            G.pTestState_0_->errorCode_1004_ = 0;
            func_ov031_0221a1d4(0xb);
            goto done;
        }
        if (returnCode >= 100) FAIL(6);

        urlLength = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)gURLKey_ov031_0224a18c, 0, 0);
        if (urlLength <= 0) FAIL(9);
        postTextLength = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)gDataKey_ov031_0224a190, 0, 0);
        if (postTextLength <= 0) FAIL(9);
        waitTextLength = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)data_ov031_0224a198, 0, 0);
        url = (char*)allocate(gURLAllocDebugLabel_ov031_0224a0d8, urlLength + 1);
        if (url == 0) FAIL(4);
        postText = (char*)allocate(gDataAllocDebugLabel_ov031_0224a0e4, postTextLength + 1);
        if (postText == 0) FAIL(4);
        if (waitTextLength > 0) {
            waitText = (char*)allocate(gWaitAllocDebugLabel_ov031_0224a0f4, waitTextLength + 1);
            if (waitText == 0) FAIL(4);
        }
        result = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)gURLKey_ov031_0224a18c, url, urlLength + 1);
        if (result < 0) FAIL(9);
        url[result] = 0;
        result = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)gDataKey_ov031_0224a190, postText, postTextLength + 1);
        if (result < 0) FAIL(9);
        postText[result] = 0;
        waitTime = 0;
        if (waitTextLength > 0) {
            result = DecodeHTTPResponseValue_ov031_02218e84(G.pRequest_14_, (int)data_ov031_0224a198, waitText, waitTextLength + 1);
            if (result < 0) FAIL(9);
            waitText[result] = 0;
            result = ParseDecimal_02005a94(waitText);
            if (gErrorNumber_020f3390 == 0x22) FAIL(9);
            waitTime = result * 1000;
            if ((int)waitTime > 180000) waitTime = 180000;
        }
        ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);

        G.pTestState_0_->errorCode_1004_ = -5;
        G.requestSettings_18_.pURL_0_ = url;
        G.requestSettings_18_.isGetRequest_4_ = 0;
        G.requestSettings_18_.responseBufferSize_8_ = 0x1000;
        G.requestSettings_18_.pAllocate_c_ = allocate;
        G.requestSettings_18_.pFree_10_ = release;
        G.requestSettings_18_.timeout_18_ = 120000;
        if (InitializeHTTPRequest_ov031_02217c00(G.pRequest_14_, &data_ov031_0224e624) != 0) FAIL(1);
        if (func_ov031_02218710(G.pRequest_14_, postText) != 0) FAIL(8);
        if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(G.pRequest_14_) != 0) FAIL(1);
        StartHTTPRequest_ov031_02217db4(G.pRequest_14_, GetContextPriority(gContextScheduler_02111304.activeContext) - 1);
        if (G.pRequest_14_->context_1b38_.uniqueID != 0) AwaitContextCompletion(&G.pRequest_14_->context_1b38_);
        switch (G.pRequest_14_->status_1020_) {
        case 2:
            G.pTestState_0_->errorCode_1004_ = -1;
        default:
            FAIL(3);
        case 8:
            break;
        }
        if (ParseHTTPResponse_ov031_02218b8c(G.pRequest_14_, 1) != 1) FAIL(2);
        hotSpotReply = G.pRequest_14_->pResponseText_1a08_;
        if (hotSpotReply == 0) FAIL(2);
        G.pTestState_0_->pHotSpotReply_1118_ = (char*)allocate(gHotSpotReplyAllocDebugLabel_ov031_0224a104, strlen(hotSpotReply) + 1);
        hotSpotReplyCopy = G.pTestState_0_->pHotSpotReply_1118_;
        if (hotSpotReplyCopy == 0) FAIL(4);
        strncpy(hotSpotReplyCopy, hotSpotReply, strlen(hotSpotReply) + 1);
        ReleaseHTTPRequest_ov031_022183b4(G.pRequest_14_);
        SleepCurrentContext(waitTime);
    }

done:
    if (url != 0) release(gURLFreeDebugLabel_ov031_0224a1a0, url, 0);
    if (postText != 0) release(gDataFreeDebugLabel_ov031_0224a1ac, postText, 0);
    if (waitText == 0) return;
    release(gWaitFreeDebugLabel_ov031_0224a1b8, waitText, 0);
}
