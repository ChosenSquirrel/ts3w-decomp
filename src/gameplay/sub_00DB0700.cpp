// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011EF078;

struct Val16 {
    unsigned a, b, c, d;
};

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DB0700(void*, void** exc, void* thread, Val16** out, Val16 a0, Val16 a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = &a0;
    slot[1].lo = &a1;
    sub_00D8A8E0(dat_011EF078, 0, &slot[0], &slot[2], exc, thread);
    if (*exc)
        return;
    if (slot[2].lo)
        **out = a0;
    else
        **out = a1;
}
