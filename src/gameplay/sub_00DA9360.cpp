// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DA5F60(char*, void**, void*, void*, void*, void*, bool, void*);
extern "C" char* dat_011EE964;
extern "C" char* dat_011EE968;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DA9360(void*, void** exc, void* thread, void** out, void* a0, void* a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = 0;
    sub_00D8A8E0(dat_011EE964, 0, 0, &slot[3], exc, thread);
    if (*exc)
        return;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    char* m = dat_011EE968;
    if (*(void**)(m + 0x28))
        sub_00DA5F60(m, exc, thread, &slot[4], slot[0].lo, slot[1].lo, slot[2].lo != 0, slot[3].lo);
    else
        sub_00D8A8E0(m, slot[0].lo, &slot[1], &slot[4], exc, thread);
    if (*exc)
        return;
    *out = slot[4].lo;
}
