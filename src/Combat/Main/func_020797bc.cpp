#include <globaldefs.h>

// USA: IsFieldMonsterDespawnUnanimous_020797bc
extern "C" ARM int IsFieldMonsterDespawnUnanimous_020797bc(unsigned char* fieldMonster) {
    return fieldMonster[0x17e] == 0xff;
}
