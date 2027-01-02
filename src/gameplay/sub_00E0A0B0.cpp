// compiler: msvc8 /fp:fast
extern "C" void __cdecl sub_00E07E80(char*, void**, void*, void*);
extern "C" void __cdecl sub_00E03EF0(char*, void**, void*, void*, float, int);
extern "C" void __cdecl sub_00E04310(char*, void**, void*, void*, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* dat_011F16B4;
extern "C" char* dat_011F16B8;
extern "C" char* dat_011F16BC;
extern "C" char* dat_011F16C0;
extern "C" char* dat_011F16C4;
extern "C" char* dat_011F16C8;
extern "C" char* dat_011F16CC;
extern "C" char* dat_011F16D0;

union __declspec(align(8)) Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    void* p;
    unsigned long long u64;
    double d;
};

extern "C" void __cdecl sub_00E0A0B0(void*, void** exc, void* thread, unsigned long long* a0, int a1, int a2, unsigned a3, int a4, int a5, int a6) {
    Slot slot[5] = {};
    slot[0].p = a0;
    char* m0 = dat_011F16B4;
    if (*(void**)(m0 + 0x28))
        sub_00E07E80(m0, exc, thread, &slot[1]);
    else
        sub_00D8A8E0(m0, 0, 0, &slot[1], exc, thread);
    if (*exc)
        return;
    bool ok = false;
    do {
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].d = (double)a1;
        slot[3].lo = 5;
        char* m1 = dat_011F16B8;
        if (*(void**)(m1 + 0x28))
            sub_00E03EF0(m1, exc, thread, &slot[4], (float)slot[2].d, 5);
        else
            sub_00D8A8E0(m1, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].d = (double)a2;
        slot[3].lo = 4;
        char* m2 = dat_011F16BC;
        if (*(void**)(m2 + 0x28))
            sub_00E03EF0(m2, exc, thread, &slot[4], (float)slot[2].d, 4);
        else
            sub_00D8A8E0(m2, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].lo = a3;
        char* m3 = dat_011F16C0;
        if (*(void**)(m3 + 0x28))
            sub_00E04310(m3, exc, thread, &slot[3], a3);
        else
            sub_00D8A8E0(m3, 0, &slot[2], &slot[3], exc, thread);
        if (*exc)
            return;
        slot[2].d = (double)(int)slot[3].lo;
        slot[3].lo = 3;
        char* m4 = dat_011F16C4;
        if (*(void**)(m4 + 0x28))
            sub_00E03EF0(m4, exc, thread, &slot[4], (float)slot[2].d, 3);
        else
            sub_00D8A8E0(m4, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].d = (double)a4;
        slot[3].lo = 2;
        char* m5 = dat_011F16C8;
        if (*(void**)(m5 + 0x28))
            sub_00E03EF0(m5, exc, thread, &slot[4], (float)slot[2].d, 2);
        else
            sub_00D8A8E0(m5, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].d = (double)a5;
        slot[3].lo = 1;
        char* m6 = dat_011F16CC;
        if (*(void**)(m6 + 0x28))
            sub_00E03EF0(m6, exc, thread, &slot[4], (float)slot[2].d, 1);
        else
            sub_00D8A8E0(m6, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        *(unsigned long long*)slot[0].p = slot[1].u64;
        slot[0].p = a0;
        slot[1] = slot[0];
        if (!slot[1].p) break;
        slot[1].u64 = *(unsigned long long*)slot[1].p;
        slot[2].d = (double)a6;
        slot[3].lo = 0;
        char* m7 = dat_011F16D0;
        if (*(void**)(m7 + 0x28))
            sub_00E03EF0(m7, exc, thread, &slot[4], (float)slot[2].d, 0);
        else
            sub_00D8A8E0(m7, 0, &slot[2], &slot[4], exc, thread);
        if (*exc)
            return;
        slot[2] = slot[4];
        slot[1].u64 += slot[2].u64;
        if (!slot[0].p) break;
        ok = true;
    } while (0);
    if (!ok) {
        *exc = sub_00E770E0();
        return;
    }
    *(unsigned long long*)slot[0].p = slot[1].u64;
}
