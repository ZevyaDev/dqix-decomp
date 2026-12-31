#include <globaldefs.h>

// USA: GetRepeatedKey_ov006_021599ac
extern "C" ARM int GetRepeatedKey_ov006_021599ac(void** keyRepeat) {
	void* repeatedKey = *keyRepeat;
	return repeatedKey != NULL ? *(unsigned short*)repeatedKey : 0;
}
