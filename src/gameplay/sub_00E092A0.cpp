// compiler: msvc8 /arch:SSE
extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" void __cdecl sub_00D8A8E0(void*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DE18B0(void*, void**, void*, void*, long long);
extern "C" void __cdecl sub_00E067C0(void*, void**, void*, void*, void*);
extern "C" char* dat_011F17C0;
extern "C" char* dat_011F17C4;
extern "C" char* dat_011F17C8;
extern "C" double dat_0108C9D0;

union Slot {
    struct {
        unsigned lo;
        unsigned hi;
    };
    long long ll;
    void* p;
    double d;
};

extern "C" void __cdecl sub_00E092A0(void*, void** exc, void* ctx, unsigned* ret, long long a0, long long a1) {
    Slot slots[3] = {};
    slots[1].ll = a0;
    long long diff = a1 - a0;
    slots[0].ll = diff;
    char* m0 = dat_011F17C0;
    if (*(void**)(m0 + 0x28))
        sub_00DE18B0(m0, exc, ctx, &slots[1], diff);
    else
        sub_00D8A8E0(m0, 0, &slots[0], &slots[1], exc, ctx);
    if (*exc)
        return;
    slots[0].d = (double)slots[1].ll;
    slots[1].d = dat_0108C9D0;
    if (_isnan(slots[0].d) || _isnan(slots[1].d) || slots[0].d >= slots[1].d) {
        *ret = 0;
        return;
    }
    char* m1 = dat_011F17C4;
    slots[0].p = &a0;
    if (*(void**)(m1 + 0x28))
        sub_00E067C0(m1, exc, ctx, &slots[1], &a0);
    else
        sub_00D8A8E0(m1, &a0, 0, &slots[1], exc, ctx);
    if (*exc)
        return;
    slots[0] = slots[1];
    char* m2 = dat_011F17C8;
    slots[1].p = &a1;
    if (*(void**)(m2 + 0x28))
        sub_00E067C0(m2, exc, ctx, &slots[2], &a1);
    else
        sub_00D8A8E0(m2, &a1, 0, &slots[2], exc, ctx);
    if (*exc)
        return;
    *ret = (slots[0].lo == slots[2].lo);
}
