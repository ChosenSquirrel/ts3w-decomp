// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00DBAD00(char*, void**, void*, void*, void*, int);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011EFC90;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DD4D60(void*, void** exc, void* thread, void** out, void* a0) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = (void*)1;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    if (*(void**)(dat_011EFC90 + 0x28))
        sub_00DBAD00(dat_011EFC90, exc, thread, &slot[2], slot[0].lo, 1);
    else
        sub_00D8A8E0(dat_011EFC90, slot[0].lo, &slot[1], &slot[2], exc, thread);
    if (*exc)
        return;
    *out = slot[2].lo;
}
