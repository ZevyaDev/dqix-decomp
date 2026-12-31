#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov027_021d96c4 {
	unsigned char packetType_0_;
	unsigned short unknown_2_;
	unsigned short unknown_4_;
};

extern "C" void *WriteMultibootPacketHeader_ov027_021dd638(struct Struct_ov027_021d96c4 *packetHeader, void *packet);
extern "C" void SendMultibootParentPacket_ov027_021dab00(int packetSize, int childMask, void *packet);

struct Struct_ov027_021e33ec_3 {
	void *pMultibootParent_0_;
};

extern struct Struct_ov027_021e33ec_3 gMultibootParent_ov027_021e33ec;

// USA: SendMultibootDatalessPacket_ov027_021d96c4
extern "C" ARM void SendMultibootDatalessPacket_ov027_021d96c4(unsigned char packetType, int childMask) {
	struct Struct_ov027_021d96c4 packetHeader;
	packetHeader.packetType_0_ = packetType;
	WriteMultibootPacketHeader_ov027_021dd638(&packetHeader, gMultibootParent_ov027_021e33ec.pMultibootParent_0_);
	SendMultibootParentPacket_ov027_021dab00(6, childMask, gMultibootParent_ov027_021e33ec.pMultibootParent_0_);
}
