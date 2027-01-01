#include <globaldefs.h>

struct Struct_ov023_021d8cb4 { unsigned int unknown_0_[20]; };
struct Struct_ov023_021d8cb4_2 { unsigned int unknown_0_[16]; };

// USA: SetResultPanelTextResources_ov023_021d8cb4
extern "C" ARM void SetResultPanelTextResources_ov023_021d8cb4(void* resultPanel, void* battleUI) {
	if (!battleUI) return;
	char* windowManager = (char*)battleUI + 0x188;
	*(Struct_ov023_021d8cb4*)((char*)resultPanel + 0x24) = *(Struct_ov023_021d8cb4*)(windowManager + 4);
	*(Struct_ov023_021d8cb4_2*)((char*)resultPanel + 0x74) = *(Struct_ov023_021d8cb4_2*)(windowManager + 0x54);
	*((unsigned char*)resultPanel + 0xb4) = *(unsigned char*)(windowManager + 0x94);
	*((unsigned char*)resultPanel + 0xb5) = *(unsigned char*)(windowManager + 0x95);
	*((unsigned char*)resultPanel + 0xb6) = *(unsigned char*)(windowManager + 0x96);
	*((unsigned char*)resultPanel + 0xb7) = *(unsigned char*)(windowManager + 0x97);
	*(unsigned int*)((char*)resultPanel + 0xb8) = *(unsigned int*)(windowManager + 0x98);
	*(unsigned int*)((char*)resultPanel + 0xbc) = *(unsigned int*)(windowManager + 0x9c);
	*(short*)((char*)resultPanel + 0xc0) = *(short*)(windowManager + 0xa0);
	*(short*)((char*)resultPanel + 0xc2) = *(short*)(windowManager + 0xa2);
	*(short*)((char*)resultPanel + 0xc4) = *(short*)(windowManager + 0xa4);
	*(short*)((char*)resultPanel + 0xc6) = *(short*)(windowManager + 0xa6);
	*(short*)((char*)resultPanel + 0xc8) = *(short*)(windowManager + 0xa8);
	*(short*)((char*)resultPanel + 0xca) = *(short*)(windowManager + 0xaa);
	*(short*)((char*)resultPanel + 0xcc) = *(short*)(windowManager + 0xac);
	*(short*)((char*)resultPanel + 0xce) = *(short*)(windowManager + 0xae);
	*((unsigned char*)resultPanel + 0xd0) = *(unsigned char*)(windowManager + 0xb0);
	*((unsigned char*)resultPanel + 0xd1) = *(unsigned char*)(windowManager + 0xb1);
	*((unsigned char*)resultPanel + 0xd2) = *(unsigned char*)(windowManager + 0xb2);
	*((unsigned char*)resultPanel + 0xd3) = *(unsigned char*)(windowManager + 0xb3);
	*((unsigned char*)resultPanel + 0xd4) = *(unsigned char*)(windowManager + 0xb4);
	*((unsigned char*)resultPanel + 0xd5) = *(unsigned char*)(windowManager + 0xb5);
	*((unsigned char*)resultPanel + 0xd6) = *(unsigned char*)(windowManager + 0xb6);
	*((unsigned char*)resultPanel + 0xd7) = *(unsigned char*)(windowManager + 0xb7);
	*((unsigned char*)resultPanel + 0xd8) = *(unsigned char*)(windowManager + 0xb8);
	*((unsigned char*)resultPanel + 0xd9) = *(unsigned char*)(windowManager + 0xb9);
	*((unsigned char*)resultPanel + 0xda) = *(unsigned char*)(windowManager + 0xba);
	*((unsigned char*)resultPanel + 0xdb) = *(unsigned char*)(windowManager + 0xbb);
	*(void**)resultPanel = (char*)battleUI + 0xb8;
}
