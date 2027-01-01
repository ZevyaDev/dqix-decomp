#include <globaldefs.h>

extern "C" int IsMultibootChildId_ov027_021d9de8(int childId);
extern void* gMultibootParent_ov027_021e33ec;

// USA: IsMultibootChildDownloadFinished_ov027_021d8aec
extern "C" ARM int IsMultibootChildDownloadFinished_ov027_021d8aec(int childId) {
	if (gMultibootParent_ov027_021e33ec != NULL && IsMultibootChildId_ov027_021d9de8(childId) != 0) {
		int childState = *(int*)((char*)gMultibootParent_ov027_021e33ec + (childId - 1) * 4 + 0x1000 + 0x4e8);
		if (childState == 7) return 1;
	}
	return 0;
}
