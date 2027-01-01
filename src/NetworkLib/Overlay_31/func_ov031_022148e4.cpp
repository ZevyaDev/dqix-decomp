#include <globaldefs.h>

struct Struct_ov031_022148e4 {
	unsigned char unknown_0_0_ : 7;
	unsigned char isSearchDone_0_7_ : 1;
};

// USA: GetFirstAccessPointIndexToSearch_ov031_022148e4
extern "C" ARM int GetFirstAccessPointIndexToSearch_ov031_022148e4(void* connectionData) {
	unsigned char accessPointIndex;
	int firstIndexToSearch;
	firstIndexToSearch = 0;
	accessPointIndex = 0;
	unsigned int foundAccessPointCount = *(unsigned char*)((char*)connectionData + 0xd12);
	if (accessPointIndex < foundAccessPointCount) {
		do {
			Struct_ov031_022148e4* accessPointRecordFlags = (Struct_ov031_022148e4*)((char*)connectionData + 0x447 + accessPointIndex * 4);
			if (!accessPointRecordFlags->isSearchDone_0_7_) {
				firstIndexToSearch = accessPointIndex;
				break;
			}
			accessPointIndex++;
		} while (accessPointIndex < foundAccessPointCount);
	}
	return firstIndexToSearch;
}
