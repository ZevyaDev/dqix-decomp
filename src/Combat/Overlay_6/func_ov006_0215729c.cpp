#include <globaldefs.h>

extern "C" void* FindLayoutGroup_ov006_02157368(void* layout, int id);

// USA: ShowRecipeBrowsingLayoutGroups_ov006_0215729c
extern "C" ARM void ShowRecipeBrowsingLayoutGroups_ov006_0215729c(void* layout) {
	void* group;
	group = FindLayoutGroup_ov006_02157368(layout, 0x50);
	if (group != NULL) {
		unsigned char ingredientQuantityFlags = *(unsigned char*)((char*)group + 0x16);
		ingredientQuantityFlags &= ~1;
		*(unsigned char*)((char*)group + 0x16) = ingredientQuantityFlags;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0x4f);
	if (group != NULL) {
		unsigned char recipeQuantityFlags = *(unsigned char*)((char*)group + 0x16);
		recipeQuantityFlags |= 1;
		*(unsigned char*)((char*)group + 0x16) = recipeQuantityFlags;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0xe);
	if (group != NULL) {
		unsigned char var3 = *(unsigned char*)((char*)group + 0x16);
		var3 &= ~1;
		*(unsigned char*)((char*)group + 0x16) = var3;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0xf);
	if (group != NULL) {
		unsigned char recipeListFlags = *(unsigned char*)((char*)group + 0x16);
		recipeListFlags |= 1;
		*(unsigned char*)((char*)group + 0x16) = recipeListFlags;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0x15);
	if (group != NULL) {
		unsigned char ingredientListFlags = *(unsigned char*)((char*)group + 0x16);
		ingredientListFlags &= ~1;
		*(unsigned char*)((char*)group + 0x16) = ingredientListFlags;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0x41);
	if (group != NULL) {
		unsigned char confirmButtonFlags = *(unsigned char*)((char*)group + 0x16);
		confirmButtonFlags &= ~1;
		*(unsigned char*)((char*)group + 0x16) = confirmButtonFlags;
	}
	group = FindLayoutGroup_ov006_02157368(layout, 0x42);
	if (group != NULL) {
		unsigned char backButtonFlags = *(unsigned char*)((char*)group + 0x16);
		backButtonFlags &= ~1;
		*(unsigned char*)((char*)group + 0x16) = backButtonFlags;
	}
}
