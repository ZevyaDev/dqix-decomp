#include <globaldefs.h>

struct Struct_02070b0c_2 {
    unsigned char unknown_0_[0x84];
};

struct Struct_02070b0c {
    unsigned int entryCount_0_0_ : 12;
    struct Struct_02070b0c_2 *pEntries_4_;
};

typedef void (*Type_02070b0c)(struct Struct_02070b0c *, struct Struct_02070b0c_2 *);

// USA: ForEachMonsterBattleData_02070b0c
extern "C" ARM int ForEachMonsterBattleData_02070b0c(struct Struct_02070b0c *table, Type_02070b0c callback) {
    int count;
    struct Struct_02070b0c_2 *monsterBattleData = table->pEntries_4_;
    int i;
    if (monsterBattleData == NULL) goto ret_zero;
    count = table->entryCount_0_0_;
    if (count != 0 && callback != NULL) goto run_loop;
ret_zero:
    return 0;
run_loop:
    i = 0;
    while (i < count) {
        callback(table, monsterBattleData);
        i++;
        monsterBattleData++;
    }
    return 1;
}
