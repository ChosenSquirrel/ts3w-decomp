// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00DB7CA0(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D89B40(void*, void*, void**);
extern "C" char* dat_011EF3F0;
extern "C" char* dat_011EF3F4;
extern "C" void* dat_011EF3F8;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00DC6B00(void*, void** exc, void* thread, void** out, void* a0, void* a1, bool a2) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*, void*, bool);
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    slot[1].lo = a1;
    char* m0 = dat_011EF3F0;
    if (*(void**)(m0 + 0x28))
        sub_00DB7CA0(m0, exc, thread, a0, a1);
    else
        sub_00D8A8E0(m0, 0, &slot[0], 0, exc, thread);
    if (*exc)
        return;
    slot[0].lo = a0;
    slot[1].lo = a1;
    slot[2].lo = (void*)(unsigned)a2;
    if (!a0) {
        *exc = sub_00E770E0();
        return;
    }
    char* m1 = sub_00E520E0(dat_011EF3F4, a0);
    char* self = (char*)slot[0].lo;
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m1 + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(m1 + 0x28);
    if (fn)
        fn(m1, exc, thread, &slot[3], self, slot[1].lo, slot[2].lo != 0);
    else
        sub_00D8A8E0(m1, self, &slot[1], &slot[3], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[3];
    sub_00D89B40(slot[0].lo, dat_011EF3F8, exc);
    if (*exc)
        return;
    *out = slot[0].lo;
}
