#include <globaldefs.h>

struct Struct_ov031_02239bc0 { unsigned char unknown_0_[8]; int gameId_8_; };
struct Struct_ov031_02290d18_16 { unsigned char unknown_0_[4]; struct Struct_ov031_02239bc0* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_16 data_ov031_02290d18;

// USA: SetWirelessHostGameId_ov031_02239bc0
extern "C" ARM void SetWirelessHostGameId_ov031_02239bc0(int gameId) {
	data_ov031_02290d18.pWirelessSession_4_->gameId_8_ = gameId;
}
