#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void UpdateGameObjectCollisionAtCurrentPosition_ov017_02193428(void* object, void* isWallAttributeUpdateEnabled);

struct Struct_ov017_021c4854 {
	unsigned short unknown_0_;
};

struct Struct_ov017_021c4854_2 {
	int unknown_0_;
	int unknown_4_;
	int unknown_8_;
};

struct Struct_ov017_021c4854_3 {
	unsigned short zoneId_0_;
	unsigned char mapType_2_;
	unsigned char unknown_3_;
	unsigned short bossMonsterId_4_;
	short positionX_6_;
	short positionY_8_;
	short positionZ_a_;
	short facing_c_;
};

// USA: func_ov017_021c4854
extern "C" ARM void func_ov017_021c4854(struct Struct_ov017_021c4854* arg0, unsigned char arg1, unsigned short arg2, struct Struct_ov017_021c4854_2* arg3, short arg4, unsigned char arg5) {
	unsigned short var0 = arg0->unknown_0_;
	void* var1 = func_0202ae24();
	unsigned char var2[0x14];
	var2[0] = 0x37;
	Struct_ov017_021c4854_3* var3 = (Struct_ov017_021c4854_3*)(var2 + 4);
	var3->zoneId_0_ = var0;
	var3->mapType_2_ = arg1;
	var3->bossMonsterId_4_ = arg2;
	var3->positionX_6_ = arg3->unknown_0_ >> 5;
	var3->positionY_8_ = arg3->unknown_4_ >> 5;
	var3->positionZ_a_ = arg3->unknown_8_ >> 5;
	var3->facing_c_ = arg4;
	var3->unknown_3_ = arg5;
	QueueOutgoingPacket_0205e330(var1, var2, 0);

	GameState* var4 = GameState::GetInstance();
	GameObject* var5 = var4->GetUnknownGameObject();
	((Object3D*)((unsigned char*)var5))->EnableFlag(0x4000000);
	UpdateGameObjectCollisionAtCurrentPosition_ov017_02193428(var5, 0);
}
