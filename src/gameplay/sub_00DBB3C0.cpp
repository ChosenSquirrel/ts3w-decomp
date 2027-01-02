// compiler: msvc8
extern "C" void __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00DB7CA0(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00DDB170(char*, void**, void*, void*, void*, void*, bool);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011EFB00;
extern "C" char* dat_011EFB04;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DBB3C0(void*, void** exc, void* thread, void** out, void* a0, void* a1, unsigned char a2) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    char* m0 = dat_011EFB00;
    if (*(void**)(m0 + 0x28))
        sub_00DB7CA0(m0, exc, thread, a0, a1);
    else
        sub_00D8A8E0(m0, 0, &slot[0], 0, exc, thread);
    if (*exc)
        return;
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = (void*)(unsigned)a2;
    char* m1 = dat_011EFB04;
    if (*(void**)(m1 + 0x28))
        sub_00DDB170(m1, exc, thread, &slot[3], a0, a1, slot[2].lo != 0);
    else
        sub_00D8A8E0(m1, 0, &slot[0], &slot[3], exc, thread);
    if (*exc)
        return;
    *out = slot[3].lo;
}
