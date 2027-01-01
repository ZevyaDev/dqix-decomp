#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" char* FindHTTPResponseValue_ov031_02218e2c(void* request, void* label);

// USA: CopyHTTPResponseValue_ov031_02218ed8
extern "C" ARM int CopyHTTPResponseValue_ov031_02218ed8(void* request, void* label, char* valueBuffer, int bufferSize) {
	char* value = FindHTTPResponseValue_ov031_02218e2c(request, label);
	if (value == NULL) {
		return 0;
	}
	if ((int)strlen(value) >= bufferSize) {
		return 0;
	}
	strcpy(valueBuffer, value);
	return 1;
}
