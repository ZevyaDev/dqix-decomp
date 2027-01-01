#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02209ff0_3 { unsigned char unknown_0_[0x30]; unsigned char hasSessionID_30_; char unknown_31_[3]; unsigned char clientRandom_34_[0x20]; char unknown_54_[0x20]; unsigned char sessionID_74_[0x20]; char unknown_94_[0x3c1]; unsigned char sslState_455_; };
struct Struct_ov031_02209ff0 { char unknown_0_[0xc]; Struct_ov031_02209ff0_3* pSSLConnection_c_; char unknown_10_[8]; unsigned short remotePort_18_; char unknown_1a_[2]; void* remoteIPAddress_1c_; };
struct Struct_ov031_02209ff0_2 { unsigned char contentType_0_, majorVersion_1_, minorVersion_2_, payloadLengthBytes_3_[2], messageType_5_, messageLengthBytes_6_[3], helloMajorVersion_9_, helloMinorVersion_a_, clientRandom_b_[32], sessionIDLength_2b_, sessionID_2c_[32]; };
extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);
extern unsigned short gSSLSettings_ov031_022496fc[] __attribute__((aligned(4)));
extern "C" unsigned int GetSecondsSince1970_ov031_02207c98();
extern "C" void GenerateNonzeroRandomBytes_ov031_02209cf8(void*,int);
extern "C" void RestoreSSLSessionByServerAddress_ov031_02207aa4(Struct_ov031_02209ff0_3*,void*,unsigned short);
extern "C" void SendTCPData_ov031_022037a8(void*,int,int,int,Struct_ov031_02209ff0*);
extern "C" void UpdateHandshakeHashes_ov031_022098ac(void*,int,int);

// USA: SendSSLClientHello_ov031_02209ff0
extern "C" ARM void SendSSLClientHello_ov031_02209ff0(Struct_ov031_02209ff0* connection) {
    Struct_ov031_02209ff0_3* sslConnection=connection->pSSLConnection_c_;
    Struct_ov031_02209ff0_2* helloRecord=(Struct_ov031_02209ff0_2*)gIPStackAllocateFunction_ov031_0224c994(0x98);
    if(!helloRecord) { sslConnection->sslState_455_=9; return; }
    helloRecord->helloMajorVersion_9_=3; helloRecord->helloMinorVersion_a_=0;
    unsigned int secondsSince1970=GetSecondsSince1970_ov031_02207c98();
    sslConnection->clientRandom_34_[0]=secondsSince1970>>24; sslConnection->clientRandom_34_[1]=secondsSince1970>>16;
    sslConnection->clientRandom_34_[2]=secondsSince1970>>8; sslConnection->clientRandom_34_[3]=secondsSince1970;
    GenerateNonzeroRandomBytes_ov031_02209cf8(sslConnection->clientRandom_34_+4,28);
    VectorizedInvertedMemcpy(sslConnection->clientRandom_34_,helloRecord->clientRandom_b_,32);
    RestoreSSLSessionByServerAddress_ov031_02207aa4(sslConnection,connection->remoteIPAddress_1c_,connection->remotePort_18_);
    int suiteIndexOrPayloadLength;
    char* writePosition;
    if(!sslConnection->hasSessionID_30_) { helloRecord->sessionIDLength_2b_=0; writePosition=(char*)helloRecord->sessionID_2c_; }
    else { helloRecord->sessionIDLength_2b_=32; VectorizedInvertedMemcpy(sslConnection->sessionID_74_,helloRecord->sessionID_2c_,32); writePosition=(char*)helloRecord->sessionID_2c_+32; }
    suiteIndexOrPayloadLength=0;
    writePosition[0]=0; writePosition[1]=4; writePosition+=2;
    do {
        writePosition[0]=gSSLSettings_ov031_022496fc[suiteIndexOrPayloadLength]>>8;
        writePosition[1]=gSSLSettings_ov031_022496fc[suiteIndexOrPayloadLength];
        writePosition+=2;
    } while((unsigned int)++suiteIndexOrPayloadLength<2);
    writePosition[0]=1; writePosition[1]=0;
    writePosition+=2;
    suiteIndexOrPayloadLength=writePosition-(char*)helloRecord;
    suiteIndexOrPayloadLength-=5;
    int messageLength=suiteIndexOrPayloadLength-4;
    helloRecord->contentType_0_=0x16; helloRecord->majorVersion_1_=3; helloRecord->minorVersion_2_=0;
    helloRecord->payloadLengthBytes_3_[0]=suiteIndexOrPayloadLength>>8; helloRecord->payloadLengthBytes_3_[1]=suiteIndexOrPayloadLength;
    helloRecord->messageType_5_=1;
    helloRecord->messageLengthBytes_6_[0]=messageLength>>16;
    helloRecord->messageLengthBytes_6_[1]=messageLength>>8;
    helloRecord->messageLengthBytes_6_[2]=messageLength;
    SendTCPData_ov031_022037a8(helloRecord,suiteIndexOrPayloadLength+5,0,0,connection);
    UpdateHandshakeHashes_ov031_022098ac(sslConnection,(int)&helloRecord->messageType_5_,suiteIndexOrPayloadLength);
    gIPStackFreeFunction_ov031_0224c9c0(helloRecord);
}
