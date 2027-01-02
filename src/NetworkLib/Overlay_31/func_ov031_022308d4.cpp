#include <globaldefs.h>

extern "C" unsigned char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" int FastIntDivide(int numerator, unsigned int denominator);
extern "C" void ShowConnectionSettingsCursor_ov031_022307fc(void);
extern unsigned char gConnectionSettingsPage_ov031_02290ca0;
extern unsigned char gConnectionSettingsRowItems_ov031_0224903c;

// USA: UpdateConnectionSettingsCursor_ov031_022308d4
extern "C" ARM void UpdateConnectionSettingsCursor_ov031_022308d4(void) {
	unsigned char cursorItem = gConnectionSettingsPage_ov031_02290ca0;
	unsigned int bottomItemIndex = (cursorItem + 0xf5) & 0xff;
	if (bottomItemIndex <= 2) {
		ShowConnectionSettingsCursor_ov031_022307fc();
		return;
	}
	unsigned char* connectionSettings = GetEditedConnectionSettings_ov031_02235c70();
	unsigned short scrollY = *(unsigned short*)(&gConnectionSettingsPage_ov031_02290ca0 + 4);
	int topRow = FastIntDivide(scrollY, 0x1d);
	unsigned char cursorRow = (&gConnectionSettingsPage_ov031_02290ca0)[2];
	int row = cursorRow + topRow;
	switch (row) {
		case 2:
			if (connectionSettings[0xf5]) {
				(&gConnectionSettingsPage_ov031_02290ca0)[0] = 2;
			} else {
				(&gConnectionSettingsPage_ov031_02290ca0)[0] = 3;
			}
			break;
		case 6:
			if (connectionSettings[0xf6]) {
				(&gConnectionSettingsPage_ov031_02290ca0)[0] = 7;
			} else {
				(&gConnectionSettingsPage_ov031_02290ca0)[0] = 8;
			}
			break;
		default:
			(&gConnectionSettingsPage_ov031_02290ca0)[0] = (&gConnectionSettingsRowItems_ov031_0224903c)[row];
			break;
	}
	ShowConnectionSettingsCursor_ov031_022307fc();
}
