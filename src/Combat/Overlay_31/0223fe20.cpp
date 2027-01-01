struct Struct_ov031_0223fe20 {
    Struct_ov031_0223fe20* pPrevious_0_;
    Struct_ov031_0223fe20* pNext_4_;
    void* pName_8_;
    const char* pValue_c_;
    int valueLength_10_;
    int isBinary_14_;
};
typedef void* (*Type_ov031_0223fe20)(int, int);
extern Type_ov031_0223fe20 gHTTPAllocateFunction_ov031_02290fc4;
extern int data_ov031_02290fc0;
extern "C" int func_ov031_02242e90(const char*, const char*);

// USA: SetHTTPNameValue_ov031_0223fe20
extern "C" int SetHTTPNameValue_ov031_0223fe20(void* list, void* name, const char* value, int entrySize) {
    Struct_ov031_0223fe20** listHead = (Struct_ov031_0223fe20**)list;
    Struct_ov031_0223fe20* firstEntry = *listHead;
    int isFound = 0;
    Struct_ov031_0223fe20* entry;
    if (firstEntry != 0) {
        entry = firstEntry;
        if (func_ov031_02242e90((const char*)name, (const char*)firstEntry->pName_8_) != 0) {
            entry = firstEntry->pNext_4_;
            if (entry != *listHead) do {
                if (func_ov031_02242e90((const char*)name, (const char*)entry->pName_8_) == 0) {
                    isFound = 1;
                    break;
                }
                entry = entry->pNext_4_;
            } while (entry != *listHead);
        } else {
            isFound = 1;
        }
    }
    if (isFound) {
        entry->pValue_c_ = value;
    } else {
        Struct_ov031_0223fe20* newEntry = (Struct_ov031_0223fe20*)gHTTPAllocateFunction_ov031_02290fc4(entrySize, 4);
        switch ((unsigned int)newEntry) {
        case 0:
            data_ov031_02290fc0 = 1;
            return 0;
        default:
            break;
        }
        newEntry->pName_8_ = name;
        newEntry->pValue_c_ = value;
        newEntry->valueLength_10_ = 0;
        newEntry->isBinary_14_ = 0;
        if (*listHead == 0) {
            newEntry->pNext_4_ = newEntry;
            newEntry->pPrevious_0_ = newEntry;
            *listHead = newEntry;
        } else {
            newEntry->pPrevious_0_ = (*listHead)->pPrevious_0_;
            newEntry->pNext_4_ = *listHead;
            (*listHead)->pPrevious_0_->pNext_4_ = newEntry;
            (*listHead)->pPrevious_0_ = newEntry;
        }
    }
    return 1;
}
