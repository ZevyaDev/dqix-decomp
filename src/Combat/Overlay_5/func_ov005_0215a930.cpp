#if defined(jpn)
#define R(j,u) (j)
#define func_ov008_021889f8 func_ov008_0218973c
#define func_ov008_02188730 func_ov008_02189444
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern unsigned char gEquipMenuEquipmentIndices_ov005_0215cd20;

// USA: GetEquipMenuEquipmentSlot_ov005_0215a930
extern "C" ARM unsigned char GetEquipMenuEquipmentSlot_ov005_0215a930(void *equipMenuUI, int row) {
	if ((unsigned int)row >= 8) return 0;
	return (&gEquipMenuEquipmentIndices_ov005_0215cd20)[row];
}
