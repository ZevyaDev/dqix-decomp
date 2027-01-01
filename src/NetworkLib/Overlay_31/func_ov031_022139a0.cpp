extern "C" void AddAccessPointRecord_ov031_02213a68(int, void*, int, unsigned char*);
extern "C" void UpdateAccessPointRecord_ov031_02213ab4(int, void*, int, unsigned char*);
// USA: AddOrUpdateAccessPointRecord_ov031_022139a0
extern "C" int AddOrUpdateAccessPointRecord_ov031_022139a0(int ssidIndex, void* accessPoint, int channelIndex, unsigned char* connectionData) {
 unsigned char* accessPointBytes=(unsigned char*)accessPoint;
 int comparedIndex;
 unsigned char* listedAddress;
 unsigned char firstAddressByte;
 int accessPointIndex;
 int foundAccessPointCount;
 foundAccessPointCount=connectionData[0xd12];
 accessPointIndex=-1;
 comparedIndex=0;
 if(foundAccessPointCount>0) {
 firstAddressByte=accessPointBytes[4];
 listedAddress=connectionData+0x474;
 do {
  if(firstAddressByte==listedAddress[0] && accessPointBytes[5]==listedAddress[1] && accessPointBytes[6]==listedAddress[2] && accessPointBytes[7]==listedAddress[3] && accessPointBytes[8]==listedAddress[4] && accessPointBytes[9]==listedAddress[5]) { accessPointIndex=comparedIndex; break; }
  comparedIndex++; listedAddress+=0xc0;
 } while(comparedIndex<foundAccessPointCount);
 }
 if(accessPointIndex==-1) {
  AddAccessPointRecord_ov031_02213a68((unsigned char)ssidIndex,accessPoint,channelIndex,connectionData);
  if(connectionData[0xd12]<10) connectionData[0xd12]++;
  accessPointIndex=10;
 } else UpdateAccessPointRecord_ov031_02213ab4(accessPointIndex,accessPoint,channelIndex,connectionData);
 return accessPointIndex;
}
