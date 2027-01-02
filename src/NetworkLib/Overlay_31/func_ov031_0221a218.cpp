#include <globaldefs.h>

extern "C" unsigned int strlen(const char* arg0);
extern "C" char* strcpy(char* arg0, const char* arg1);
extern "C" int strcmp(const char* arg0, const char* arg1);
extern "C" int ParseDecimal_02005a94(const char* string);
extern "C" int func_020cf25c(void* arg0, void* arg1);
extern "C" long long func_020cf990(int arg0, unsigned char* arg1);

struct Struct_ov031_0221a218 {
    unsigned int year_0_;
    unsigned int month_4_;
    unsigned int day_8_;
    unsigned int unknown_c_;
};

struct Struct_ov031_0221a218_2 {
    unsigned int hour_0_;
    unsigned int minute_4_;
    unsigned int second_8_;
};

struct Struct_ov031_0224e688 {
    int isServerTimeKnown_0_;
    long long deviceTimeAtSync_4_;
    long long deviceTimeLead_c_;
};

extern char gHTTPDateTemplate_ov031_0224a224[];
extern const char* gMonthNames_ov031_0224a1f4[12];
extern Struct_ov031_0224e688 gServerTimeSync_ov031_0224e688;
extern int gErrorNumber_020f3390;

// USA: SyncServerTimeFromHTTPDate_ov031_0221a218
extern "C" ARM int SyncServerTimeFromHTTPDate_ov031_0221a218(const char* dateText) {
    Struct_ov031_0221a218 date;
    Struct_ov031_0221a218_2 time;
    char dateTextCopy[32];
    long long deviceTime;
    long long serverTime;
    int i;

    if (strlen(dateText) != strlen(gHTTPDateTemplate_ov031_0224a224) || dateText[7] != ' ' || dateText[11] != ' ' || dateText[16] != ' '
        || dateText[19] != ':' || dateText[22] != ':' || dateText[25] != ' ') {
        goto fail;
    }
    if (func_020cf25c(&date, &time) != 0) {
        goto fail;
    }
    deviceTime = func_020cf990((unsigned int)&date, (unsigned char*)&time);
    if (deviceTime == -1) {
        goto fail;
    }

    strcpy(dateTextCopy, dateText);
    dateTextCopy[7] = 0;
    dateTextCopy[11] = 0;
    dateTextCopy[16] = 0;
    dateTextCopy[19] = 0;
    dateTextCopy[22] = 0;
    dateTextCopy[25] = 0;

    gErrorNumber_020f3390 = 0;
    date.year_0_ = ParseDecimal_02005a94(&dateTextCopy[12]);
    if (gErrorNumber_020f3390 == 0x22) {
        goto fail;
    }
    date.year_0_ -= 2000;

    date.month_4_ = 13;
    i = 0;
    do {
        if (strcmp(gMonthNames_ov031_0224a1f4[i], &dateTextCopy[8]) == 0) {
            date.month_4_ = i + 1;
            break;
        }
    } while (++i < 12);
    if (date.month_4_ > 12) {
        goto fail;
    }

    gErrorNumber_020f3390 = 0;
    date.day_8_ = ParseDecimal_02005a94(&dateTextCopy[5]);
    if (gErrorNumber_020f3390 == 0x22) {
        goto fail;
    }
    gErrorNumber_020f3390 = 0;
    time.hour_0_ = ParseDecimal_02005a94(&dateTextCopy[17]);
    if (gErrorNumber_020f3390 == 0x22) {
        goto fail;
    }
    gErrorNumber_020f3390 = 0;
    time.minute_4_ = ParseDecimal_02005a94(&dateTextCopy[20]);
    if (gErrorNumber_020f3390 == 0x22) {
        goto fail;
    }
    gErrorNumber_020f3390 = 0;
    time.second_8_ = ParseDecimal_02005a94(&dateTextCopy[23]);
    if (gErrorNumber_020f3390 == 0x22) {
        goto fail;
    }

    serverTime = func_020cf990((int)&date, (unsigned char*)&time);
    if (serverTime == -1) {
        goto fail;
    }
    gServerTimeSync_ov031_0224e688.deviceTimeLead_c_ = deviceTime - serverTime;
    gServerTimeSync_ov031_0224e688.deviceTimeAtSync_4_ = deviceTime;
    gServerTimeSync_ov031_0224e688.isServerTimeKnown_0_ = 1;
    return 1;
fail:
    return 0;
}
