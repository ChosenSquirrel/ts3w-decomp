// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00D89A50(void*, void*, void**);
extern "C" char* dat_011F1D4C;
extern "C" void* dat_011F1D50;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00E10330(void*, void** exc, void* thread, void** out, void* a0) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*);
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].lo = a0;
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    slot[0].lo = *(void**)((char*)slot[0].lo + 4);
    if (!slot[0].lo) {
        *exc = sub_00E770E0();
        return;
    }
    char* m = sub_00E520E0(dat_011F1D4C, slot[0].lo);
    char* self = (char*)slot[0].lo;
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(m + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(m + 0x28);
    if (fn)
        fn(m, exc, thread, &slot[1], self);
    else
        sub_00D8A8E0(m, self, 0, &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[1];
    sub_00D89A50(&slot[0], dat_011F1D50, exc);
    if (*exc)
        return;
    *out = *(void**)slot[0].lo;
}
