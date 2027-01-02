// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00E057C0(char*, void**, void*, void*);
extern "C" void __cdecl sub_00E04D20(char*, void**, void*, void*, unsigned __int64, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F180C;
extern "C" char* dat_011F1810;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00E090D0(void*, void** exc, void* thread, Slot* out, void* a0) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    char* m0 = dat_011F180C;
    if (*(void**)(m0 + 0x28))
        sub_00E057C0(m0, exc, thread, &slot[0]);
    else
        sub_00D8A8E0(m0, 0, 0, &slot[0], exc, thread);
    if (*exc)
        return;
    slot[1].lo = a0;
    char* m1 = dat_011F1810;
    if (*(void**)(m1 + 0x28))
        sub_00E04D20(m1, exc, thread, &slot[2], *(unsigned __int64*)&slot[0], a0);
    else
        sub_00D8A8E0(m1, 0, &slot[0], &slot[2], exc, thread);
    if (*exc)
        return;
    *out = slot[2];
}
