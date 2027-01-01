#include <globaldefs.h>

struct Struct_020de34c;
extern "C" int func_020de34c(struct Struct_020de34c* arg0, int arg1, int arg2);

struct Struct_020de334;
extern "C" int func_020de334(struct Struct_020de334* arg0, int arg1, int arg2, int arg3);

struct Struct_020de31c;
extern "C" int IsItemOfCategory_020de31c(struct Struct_020de31c* item, int category);

struct Struct_020de36c;
extern "C" int IsItemOfCategoryAndSubcategory_020de36c(struct Struct_020de36c* item, int category, int lastCategory, int subcategory);

// USA: GetItemCategoryFilter_020de3f4
#pragma optimize_for_size off
extern "C" ARM void GetItemCategoryFilter_020de3f4(int isEquipment, int categoryGroup, int category, int subcategory, char* firstCategory, char* lastCategory, char* subcategoryFilter, void** itemFilter) {
    *firstCategory = (char)category;
    *lastCategory = (char)-1;
    *subcategoryFilter = (char)subcategory;
    *itemFilter = 0;

    if (isEquipment != 0) {
        switch (categoryGroup) {
            case 0:
                *firstCategory = 0;
                *lastCategory = 7;
                break;
            case 1:
                *firstCategory = 0;
                break;
            case 2:
                *firstCategory = 1;
                *lastCategory = 6;
                break;
            case 3:
                *firstCategory = 7;
                break;
        }
    } else {
        switch (categoryGroup) {
            case 0:
                *firstCategory = 8;
                *lastCategory = 9;
                break;
            case 1:
                *firstCategory = 8;
                break;
            case 2:
                *firstCategory = 9;
                break;
        }
    }

    if (*firstCategory == -1) {
        if (*subcategoryFilter == -1) {
            *itemFilter = 0;
        } else {
            *itemFilter = (void*)&func_020de334;
        }
    } else {
        if (*subcategoryFilter == -1) {
            if (*lastCategory == -1) {
                *itemFilter = (void*)&IsItemOfCategory_020de31c;
            } else {
                *itemFilter = (void*)&func_020de34c;
            }
        } else {
            *itemFilter = (void*)&IsItemOfCategoryAndSubcategory_020de36c;
        }
    }
}
