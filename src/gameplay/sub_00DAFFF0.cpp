// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DA6750(char*, void**, void*, void*, void*, void*);
extern "C" char* dat_011EF0B8;
extern "C" char* dat_011EF0BC;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DAFFF0(void*, void** exc, void* thread, void** out, void* a0) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    sub_00D8A8E0(dat_011EF0B8, 0, 0, &slot[1], exc, thread);
    if (*exc)
        return;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    char* m = dat_011EF0BC;
    if (*(void**)(m + 0x28))
        sub_00DA6750(m, exc, thread, &slot[2], slot[0].lo, slot[1].lo);
    else
        sub_00D8A8E0(m, slot[0].lo, &slot[1], &slot[2], exc, thread);
    if (*exc)
        return;
    *out = slot[2].lo;
}
