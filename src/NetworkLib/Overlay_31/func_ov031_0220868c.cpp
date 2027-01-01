#include <globaldefs.h>

// USA: GetHostNamePartLength_ov031_0220868c
extern "C" ARM int GetHostNamePartLength_ov031_0220868c(const char* name) {
	const char* partStart = name;
	while (*name != '.' && *name != 0) name++;
	return name - partStart;
}
