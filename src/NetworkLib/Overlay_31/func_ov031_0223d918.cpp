#include <globaldefs.h>

extern "C" int InsertListNodeBefore_ov031_0223d8d8(void*);

// USA: PrependListNode_ov031_0223d918
extern "C" ARM int PrependListNode_ov031_0223d918(char* list) {
	return InsertListNodeBefore_ov031_0223d8d8(*(void**)(list + 4));
}
