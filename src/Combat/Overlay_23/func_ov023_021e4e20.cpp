#include <globaldefs.h>

struct Struct_ov005_0215690c {
#if defined(jpn)
	char unknown_0_[0x124];
#else
	char unknown1_0_[0x128];
#endif
	void *pShownModel_128_;
};

extern "C" int GetCharacterModelObject_ov023_021e6194(void *characterModel);

// USA: GetEquipMenuShownModelObject_ov023_021e4e20
extern "C" ARM int GetEquipMenuShownModelObject_ov023_021e4e20(struct Struct_ov005_0215690c *equipMenu) {
	void *characterModel = equipMenu->pShownModel_128_;
	if (characterModel == NULL) {
		return 0;
	}
	return GetCharacterModelObject_ov023_021e6194(characterModel);
}
