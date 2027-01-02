// compiler: msvc8 /fp:fast
extern "C" void __cdecl sub_00E04310(char*, void**, void*, void*, unsigned);
extern "C" void __cdecl sub_00E03EF0(char*, void**, void*, void*, float, int);
extern "C" void __cdecl sub_00E06310(char*, void**, void*, unsigned long long);
extern "C" void __cdecl sub_00D89CD0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F15C4;
extern "C" char* dat_011F15C8;
extern "C" char* dat_011F15CC;
extern "C" char* dat_011F15D0;
extern "C" char* dat_011F15D4;
extern "C" char* dat_011F15D8;

union __declspec(align(8)) Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    unsigned long long u64;
    double d;
};

extern "C" void __cdecl sub_00E08320(void*, void** exc, void* thread, unsigned a0, float a1) {
    Slot slot[4] = {};
    slot[0].lo = a0;
    char* m0 = dat_011F15C4;
    if (*(void**)(m0 + 0x28))
        sub_00E04310(m0, exc, thread, &slot[1], a0);
    else
        sub_00D8A8E0(m0, 0, &slot[0], &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0].d = (double)(int)slot[1].lo;
    slot[1].lo = 3;
    char* m1 = dat_011F15C8;
    if (*(void**)(m1 + 0x28))
        sub_00E03EF0(m1, exc, thread, &slot[2], (float)slot[0].d, 3);
    else
        sub_00D8A8E0(m1, 0, &slot[0], &slot[2], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[2];
    slot[1].d = (double)a1;
    slot[2].lo = 2;
    char* m2 = dat_011F15CC;
    if (*(void**)(m2 + 0x28))
        sub_00E03EF0(m2, exc, thread, &slot[3], (float)slot[1].d, 2);
    else
        sub_00D8A8E0(m2, 0, &slot[1], &slot[3], exc, thread);
    if (*exc)
        return;
    slot[1] = slot[3];
    slot[0].u64 += slot[1].u64;
    sub_00D89CD0(dat_011F15D0, &slot[1]);
    slot[0].u64 -= slot[1].u64;
    unsigned loc[2] = {};
    char* m3 = dat_011F15D4;
    if (*(void**)(m3 + 0x28)) {
        loc[0] = slot[0].lo;
        loc[1] = slot[0].hi;
    } else {
        sub_00D8A8E0(m3, loc, &slot[0], 0, exc, thread);
    }
    if (*exc)
        return;
    slot[0].lo = (unsigned)loc;
    char* m4 = dat_011F15D8;
    if (*(void**)(m4 + 0x28))
        sub_00E06310(m4, exc, thread, *(unsigned long long*)loc);
    else
        sub_00D8A8E0(m4, 0, &slot[0], 0, exc, thread);
}
