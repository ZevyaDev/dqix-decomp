#include <globaldefs.h>

struct Struct_020709c8;
extern "C" int GetMonsterBattleDataMonsterId_020709c8(struct Struct_020709c8* battleData);

struct Struct_02070b6c_4;
struct Struct_02070b6c_3;
typedef int (*Type_02070e60)(struct Struct_02070b6c_4*);
extern "C" struct Struct_02070b6c_4* BinarySearchMonsterBattleDataTable_02070e60(struct Struct_02070b6c_3* table, int key, Type_02070e60 getKey);

// USA: FindMonsterBattleData_02070fd0
extern "C" ARM struct Struct_02070b6c_4* FindMonsterBattleData_02070fd0(struct Struct_02070b6c_3* table, int monsterId) {
    return BinarySearchMonsterBattleDataTable_02070e60(table, monsterId, (Type_02070e60)GetMonsterBattleDataMonsterId_020709c8);
}
