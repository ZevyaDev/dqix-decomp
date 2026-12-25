#include <globaldefs.h>

extern "C" int InsertListNodeBefore_ov031_0223d8d8(void*);

// USA: AppendListNode_ov031_0223d908
extern "C" ARM int AppendListNode_ov031_0223d908(char* list) {
	return InsertListNodeBefore_ov031_0223d8d8(list + 8);
}
