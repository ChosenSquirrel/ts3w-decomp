// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00E3B840(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00D89B40(void*, void*, void**);
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" char* dat_011F2CC4;
extern "C" void* dat_011F2CC8;
extern "C" char* dat_011F2CCC;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00E3E2D0(void*, void** exc, void* thread, void** out, void* a0, void* a1) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*, void*);
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    if (*(void**)(dat_011F2CC4 + 0x28))
        sub_00E3B840(dat_011F2CC4, exc, thread, &slot[1], slot[0].lo);
    else
        sub_00D8A8E0(dat_011F2CC4, slot[0].lo, 0, &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[1];
    sub_00D89B40(slot[0].lo, dat_011F2CC8, exc);
    if (*exc)
        return;
    slot[1].lo = a1;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    char* m1 = sub_00E520E0(dat_011F2CCC, slot[0].lo);
    char* self = (char*)slot[0].lo;
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m1 + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(m1 + 0x28);
    if (fn)
        fn(m1, exc, thread, &slot[2], self, slot[1].lo);
    else
        sub_00D8A8E0(m1, self, &slot[1], &slot[2], exc, thread);
    if (*exc)
        return;
    *out = slot[2].lo;
}
