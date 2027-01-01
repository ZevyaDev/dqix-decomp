#include <globaldefs.h>

extern "C" int GetStringLength_ov031_022415a8(const char* string);
extern "C" int ChangeMultipartBoundaryIfInValue_ov031_0223ffb0(void* request, const char* value, int valueLength);
extern "C" int SetHTTPNameValue_ov031_0223fe20(void* list, void* name, const char* value, int entrySize);

// USA: AddHTTPFormField_ov031_02240074
extern "C" ARM int AddHTTPFormField_ov031_02240074(int* request, void* fieldKey, const char* value) {
	int isAdded = 0;
	if (*request != 0) {
		return isAdded;
	}
	int valueLength = GetStringLength_ov031_022415a8(value);
	if (ChangeMultipartBoundaryIfInValue_ov031_0223ffb0(request, value, valueLength) != 0) {
		isAdded = SetHTTPNameValue_ov031_0223fe20((char*)request + 0x38, fieldKey, value, 0x18);
		if (isAdded != 0) {
			void* firstField = *(void**)((char*)request + 0x38);
			void* lastField = *(void**)firstField;
			*(int*)((char*)lastField + 0x10) = valueLength;
		}
	}
	return isAdded;
}
