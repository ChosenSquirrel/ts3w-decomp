// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DA0A90(char*, void**, void*, void*, void*, void*, int);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F03D8;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DE3940(void*, void** exc, void* thread, void** out, void* a0, void* a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = (void*)0x20;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    if (*(void**)(dat_011F03D8 + 0x28))
        sub_00DA0A90(dat_011F03D8, exc, thread, &slot[3], slot[0].lo, a1, 0x20);
    else
        sub_00D8A8E0(dat_011F03D8, slot[0].lo, &slot[1], &slot[3], exc, thread);
    if (*exc)
        return;
    *out = slot[3].lo;
}
