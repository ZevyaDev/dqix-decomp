#include <globaldefs.h>

#if defined(jpn)
extern "C" void func_0206f230(int, int, int, int, void*, int);
#else
extern "C" void func_0206f230(int, int, int, int, void*, int, int, int);
#endif

// USA: LoadMonsterTableById_0206f200
extern "C" ARM void LoadMonsterTableById_0206f200(int monsterTable, int allocator, int fileData, int fileSize, int monsterId) {
#if defined(jpn)
    func_0206f230(monsterTable, allocator, fileData, fileSize, &monsterId, 1);
#else
    func_0206f230(monsterTable, allocator, fileData, fileSize, &monsterId, 1, 0, 0);
#endif
}
