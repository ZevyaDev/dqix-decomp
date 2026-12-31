#include <globaldefs.h>

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int ResetGuestList_ov003_0216ffbc(void* guestList);

struct Struct_ov003_0216bcfc { char unknown_0_[0x170]; void* pQuestersRest_170_; };

// USA: InitGuestList_ov003_021700bc
extern "C" ARM void InitGuestList_ov003_021700bc(Struct_ov003_0216bcfc* guestList) {
#if defined(jpn)
	guestList->pQuestersRest_170_ = (char*)GetZone3D_02012fe4() + 0x860;
#else
	guestList->pQuestersRest_170_ = (char*)GetZone3D_02012fe4() + 0x840;
#endif
	ResetGuestList_ov003_0216ffbc(guestList);
}
