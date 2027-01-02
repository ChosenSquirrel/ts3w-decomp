// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DA8B70(char*, void**, void*, void*, void*, void*, int, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011EF100;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DAF600(void*, void** exc, void* thread, void** out, void* a0, void* a1, void* a2) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = (void*)0x7FFFFFFF;
    slot[3].lo = a2;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    if (*(void**)(dat_011EF100 + 0x28))
        sub_00DA8B70(dat_011EF100, exc, thread, &slot[4], slot[0].lo, a1, 0x7FFFFFFF, a2);
    else
        sub_00D8A8E0(dat_011EF100, slot[0].lo, &slot[1], &slot[4], exc, thread);
    if (*exc)
        return;
    *out = slot[4].lo;
}
