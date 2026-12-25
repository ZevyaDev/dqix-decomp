#include <globaldefs.h>

// USA: ReadNextHTTPHeaderByte_ov031_0224046c
extern "C" ARM signed char ReadNextHTTPHeaderByte_ov031_0224046c(void* response, void** block, int* offset) {
	if (*block == 0) {
		if (*offset < 0x400) {
			int firstBufferOffset = *offset;
			*offset = firstBufferOffset + 1;
			return *((signed char*)response + firstBufferOffset + 0x20);
		}
		*offset = 0;
		*block = *(void**)((char*)response + 0x1c);
	} else {
		if (*offset == 0x200) {
			*offset = 0;
			*block = *(void**)*block;
		}
	}
	int blockOffset = *offset;
	*offset = blockOffset + 1;
	return *((signed char*)*block + blockOffset + 4);
}
