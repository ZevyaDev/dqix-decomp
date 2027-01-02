#include <globaldefs.h>

extern void* gServerTimeSync_ov031_0224e688;
extern long long data_ov031_0224e68c;
extern long long data_ov031_0224e694;

extern "C" int func_020cf25c(void* arg0, void* arg1);
extern "C" long long func_020cf990(int arg0, unsigned char* arg1);
struct Struct_020cfaf4;
extern "C" void func_020cfb74(void* arg0, struct Struct_020cfaf4* arg1, long long arg2);

// USA: GetServerDateTime_ov031_0221244c
extern "C" ARM int GetServerDateTime_ov031_0221244c(void* date, void* time) {
    if (gServerTimeSync_ov031_0224e688 == NULL) return 0;
    if (func_020cf25c(date, time) != 0) return 0;
    long long deviceTime = func_020cf990((int)date, (unsigned char*)time);
    if (deviceTime == -1LL) return 0;
    if (deviceTime < data_ov031_0224e68c) {
        deviceTime += 0xbc191380LL;
    }
    long long serverTime = deviceTime - data_ov031_0224e694;
    if (serverTime < 0LL || serverTime > 0xbc19137fLL) return 0;
    func_020cfb74(date, (struct Struct_020cfaf4*)time, serverTime);
    return 1;
}
