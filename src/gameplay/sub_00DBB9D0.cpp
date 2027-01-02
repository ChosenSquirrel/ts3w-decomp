// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00DCD060(char*, void**, void*, void*, void*, void*, bool);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011EFAB0;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DBB9D0(void*, void** exc, void* thread, void** out, void* a0, void* a1, bool a2) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = (void*)(unsigned)a2;
    char* m = dat_011EFAB0;
    if (*(void**)(m + 0x28))
        sub_00DCD060(m, exc, thread, &slot[3], a0, a1, slot[2].lo != 0);
    else
        sub_00D8A8E0(m, 0, &slot[0], &slot[3], exc, thread);
    if (*exc)
        return;
    *out = slot[3].lo;
}
