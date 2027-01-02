// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00DB0940(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00DB7CA0(char*, void**, void*, void*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D89B40(void*, void*, void**);
extern "C" void* dat_011EE6D4;
extern "C" char* dat_011EE6D8;
extern "C" char* dat_011EE6DC;
extern "C" char* dat_011EE6E0;
extern "C" void* dat_011EE6E4;

struct Slot {
    void* lo;
    void* hi;
};

struct Frame {
    Slot tmp;
    Slot slot[9];
};

extern "C" void __cdecl sub_00DA5750(void*, void** exc, void* thread, void** out, void* a0, bool a1) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*, bool);
    Frame f;
    sub_00F7E8B8(f.slot, 0, sizeof(f.slot));
    f.slot[0].lo = a0;
    f.tmp.lo = dat_011EE6D4;
    f.slot[1].lo = &f.tmp;
    char* m0 = dat_011EE6D8;
    if (*(void**)(m0 + 0x28))
        sub_00DB0940(m0, exc, thread, &f.slot[2], f.tmp.lo);
    else
        sub_00D8A8E0(m0, 0, &f.slot[1], &f.slot[2], exc, thread);
    if (*exc)
        return;
    f.slot[1] = f.slot[2];
    char* m1 = dat_011EE6DC;
    if (*(void**)(m1 + 0x28))
        sub_00DB7CA0(m1, exc, thread, f.slot[0].lo, f.slot[1].lo);
    else
        sub_00D8A8E0(m1, 0, &f.slot[0], 0, exc, thread);
    if (*exc)
        return;
    f.slot[0].lo = a0;
    f.slot[1].lo = (void*)(unsigned)a1;
    if (!a0) {
        *exc = sub_00E770E0();
        return;
    }
    char* m2 = sub_00E520E0(dat_011EE6E0, a0);
    char* self = (char*)f.slot[0].lo;
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m2 + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(m2 + 0x28);
    if (fn)
        fn(m2, exc, thread, &f.slot[2], self, f.slot[1].lo != 0);
    else
        sub_00D8A8E0(m2, self, &f.slot[1], &f.slot[2], exc, thread);
    if (*exc)
        return;
    f.slot[0] = f.slot[2];
    sub_00D89B40(f.slot[0].lo, dat_011EE6E4, exc);
    if (*exc)
        return;
    *out = f.slot[0].lo;
}
