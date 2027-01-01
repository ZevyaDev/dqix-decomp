#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


struct Entry { unsigned char unknown_0_, unknown_1_, unknown_2_; unsigned char unknown_3_; };
extern "C" void func_020ca408(const void*, void*, unsigned);
// USA: AddAccessPointRecord_ov031_02213a68
extern "C" void AddAccessPointRecord_ov031_02213a68(int ssidIndex, void* accessPoint, int channelIndex, unsigned char* connectionData) {
 Entry* accessPointRecord=(Entry*)(connectionData+0x46c);
 accessPointRecord->unknown_1_=ssidIndex;
 int rawSignalStrength=((unsigned short*)accessPoint)[1];
 unsigned char signalStrength=(rawSignalStrength&2) ? (unsigned char)(rawSignalStrength>>2) : (unsigned char)((rawSignalStrength>>2)+25);
 accessPointRecord->unknown_2_=signalStrength;
 accessPointRecord->unknown_3_=(accessPointRecord->unknown_3_ & ~0x7f) | (channelIndex & 0x7f);
 func_020ca408(accessPoint,connectionData+0xbf0,0xc0);
}
