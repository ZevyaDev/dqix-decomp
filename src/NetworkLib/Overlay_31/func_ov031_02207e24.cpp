#include <globaldefs.h>

// USA: AppendCertificateNamePart_ov031_02207e24
extern "C" ARM void AppendCertificateNamePart_ov031_02207e24(char* name, const char* partText, int partLength) {
	char* nameStart = name;
	if (*name != 0) {
		while (*++name != 0) {}
		if ((name - nameStart) >= 0xff) {
			return;
		}
		*name = ',';
		*(name + 1) = ' ';
		name += 2;
	}
	while (partLength-- != 0 && (name - nameStart) < 0xff) {
		*name++ = *partText++;
	}
	*name = 0;
}
