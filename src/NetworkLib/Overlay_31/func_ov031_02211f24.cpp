#include <globaldefs.h>

struct Struct_ov031_02211f24
{
    int stepResult_0_;
    unsigned short state_4_;
    unsigned short isConnected_6_;
    unsigned short dmaChannel_8_;
    unsigned short unknown_a_;
    unsigned char isFinalAttempt_c_;
    char unknown_d_[3];
    unsigned int settingsScanState_10_;
    unsigned char scannedSettings_14_[0x50];
};
struct Struct_ov031_0224e5b4_6
{
    int firstErrorCode_0_;
    Struct_ov031_02211f24* pConnection_4_;
};
extern Struct_ov031_0224e5b4_6 gNetworkConnectionState_ov031_0224e5b4;
enum Enum_ov031_02211f24 { Enum_ov031_02211f24_2 = 2 };
extern "C" void AdvanceNetworkConnection_ov031_02211e08();
extern "C" void SetNetworkError_ov031_02211b08(int, int);
extern "C" int GetWifiConnectionStatus_ov031_02212fb8();
extern "C" int GetSSLCalculationPriority_ov031_02207cd0();
extern "C" void CloseNetworkConnection_ov031_022120f8();
extern "C" void func_ov031_02211bd4(Struct_ov031_02211f24*, unsigned short, int, int);
extern "C" int InitializeAccessPointSettingsScan_ov031_022162f0(void*, void*);

// USA: UpdateNetworkConnectionState_ov031_02211f24
extern "C" ARM int UpdateNetworkConnectionState_ov031_02211f24()
{
    int calculationPriority;
    int connectResult;
    unsigned short dmaChannel;
    Struct_ov031_02211f24* failedConnection;
    Struct_ov031_02211f24* connection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
    if (connection == NULL) return 0;
    switch (connection->settingsScanState_10_)
    {
    case 1: return 2;
    case 2: return 2;
    case 3:
        AdvanceNetworkConnection_ov031_02211e08();
        SetNetworkError_ov031_02211b08(5, gNetworkConnectionState_ov031_0224e5b4.firstErrorCode_0_);
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_ = 7;
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_ = 4;
        return 7;
    case 4: return 7;
    case 5: return 5;
    }
    if (connection->state_4_ == 1) return connection->state_4_;
    connectResult = GetWifiConnectionStatus_ov031_02212fb8();
    if (connectResult == 5)
    {
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_ = 4;
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isConnected_6_ = 1;
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isFinalAttempt_c_ = 1;
        return 4;
    }
    if (connectResult < 0)
    {
        if (connectResult >= -10)
        {
            gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isFinalAttempt_c_ = 1;
            SetNetworkError_ov031_02211b08(9, -50199);
            gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_ = 8;
            return 8;
        }
        failedConnection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
        if (!failedConnection->isFinalAttempt_c_)
        {
            dmaChannel = failedConnection->dmaChannel_8_;
            calculationPriority = GetSSLCalculationPriority_ov031_02207cd0();
            gNetworkConnectionState_ov031_0224e5b4.firstErrorCode_0_ = connectResult;
            CloseNetworkConnection_ov031_022120f8();
            func_ov031_02211bd4(failedConnection, dmaChannel, 1, (unsigned short)calculationPriority);
            InitializeAccessPointSettingsScan_ov031_022162f0(&gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->scannedSettings_14_, (void*)1);
            Enum_ov031_02211f24 connectingState = Enum_ov031_02211f24_2;
            gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->settingsScanState_10_ = 1;
            gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->stepResult_0_ = 0;
            return connectingState;
        }
        if (gNetworkConnectionState_ov031_0224e5b4.firstErrorCode_0_ < connectResult)
            connectResult = gNetworkConnectionState_ov031_0224e5b4.firstErrorCode_0_;
        SetNetworkError_ov031_02211b08(5, connectResult);
        gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->state_4_ = 7;
        return 7;
    }
    return 2;
}
