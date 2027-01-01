#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


struct Entry { unsigned char unknown_0_, unknown_1_, unknown_2_; unsigned char unknown_3_; };
extern "C" void func_020ca408(const void*, void*, unsigned);
// USA: UpdateAccessPointRecord_ov031_02213ab4
extern "C" void UpdateAccessPointRecord_ov031_02213ab4(int accessPointIndex, void* accessPoint, int channelIndex, unsigned char* connectionData) {
 Entry* accessPointRecords=(Entry*)(connectionData+0x444);
 Entry* accessPointRecord=accessPointRecords+accessPointIndex;
 int rawSignalStrength=((unsigned short*)accessPoint)[1];
 unsigned char* listedAccessPoint=connectionData+0x470+accessPointIndex*0xc0;
 unsigned int signalStrength;
 if(rawSignalStrength&2) signalStrength=(unsigned char)(rawSignalStrength>>2);
 else signalStrength=(unsigned char)((rawSignalStrength>>2)+25);
 if((unsigned char)signalStrength>accessPointRecord->unknown_2_) { accessPointRecord->unknown_2_=signalStrength; accessPointRecord->unknown_3_=(accessPointRecord->unknown_3_ & ~0x7f) | (channelIndex & 0x7f); }
 func_020ca408(accessPoint,listedAccessPoint,0xc0);
}
