// compiler: msvc8
extern "C" void __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00E04310(char*, void**, void*, void*, unsigned);
extern "C" void __cdecl sub_00E05D10(char*, void**, void*, void*, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F1820;
extern "C" char* dat_011F1824;

struct Slot {
    unsigned lo;
    unsigned hi;
};

extern "C" void __cdecl sub_00E08EE0(void*, void** exc, void* thread, unsigned* out, unsigned a0) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    char* m0 = dat_011F1820;
    if (*(void**)(m0 + 0x28))
        sub_00E04310(m0, exc, thread, &slot[1], a0);
    else
        sub_00D8A8E0(m0, 0, &slot[0], &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[1];
    slot[1].lo = 1;
    slot[0].lo += 1;
    if (*(void**)(dat_011F1824 + 0x28))
        sub_00E05D10(dat_011F1824, exc, thread, &slot[1], slot[0].lo);
    else
        sub_00D8A8E0(dat_011F1824, 0, &slot[0], &slot[1], exc, thread);
    if (*exc)
        return;
    *out = slot[1].lo;
}
