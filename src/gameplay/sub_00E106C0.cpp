// compiler: msvc8
extern "C" void __cdecl sub_00DB24E0(char*, void**, void*, void*, void*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* dat_011F1D1C;
extern "C" char* dat_011F1D20;
extern "C" void* dat_011F1D24;
extern "C" char* dat_011F1D28;
extern "C" void* dat_011F1D2C;
extern "C" char* dat_011F1D30;
extern "C" void* dat_011F1D34;
extern "C" char* dat_011F1D38;
extern "C" void* dat_011F1D3C;
extern "C" char* dat_011F1D40;

union Slot {
    struct {
        void* lo;
        void* hi;
    };
    double d;
};

extern "C" void __cdecl sub_00E106C0(void*, void** exc, void* thread, int* out, void* a0) {
    Slot slot[3] = {};
    slot[0].lo = a0;
    slot[1] = slot[0];
    if (a0) {
        slot[1].lo = dat_011F1D1C;
        char* m0 = dat_011F1D20;
        if (*(void**)(m0 + 0x28))
            sub_00DB24E0(m0, exc, thread, &slot[2], a0, slot[1].lo);
        else
            sub_00D8A8E0(m0, 0, &slot[0], &slot[2], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[2];
        if (slot[0].lo) {
            *out = 0x26;
            return;
        }
        slot[0].lo = a0;
        slot[1].lo = dat_011F1D24;
        char* m1 = dat_011F1D28;
        if (*(void**)(m1 + 0x28))
            sub_00DB24E0(m1, exc, thread, &slot[2], a0, slot[1].lo);
        else
            sub_00D8A8E0(m1, 0, &slot[0], &slot[2], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[2];
        if (slot[0].lo) {
            *out = 0x3c;
            return;
        }
        slot[0].lo = a0;
        slot[1].lo = dat_011F1D2C;
        char* m2 = dat_011F1D30;
        if (*(void**)(m2 + 0x28))
            sub_00DB24E0(m2, exc, thread, &slot[2], a0, slot[1].lo);
        else
            sub_00D8A8E0(m2, 0, &slot[0], &slot[2], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[2];
        if (slot[0].lo) {
            *out = 0x3e;
            return;
        }
        slot[0].lo = a0;
        slot[1].lo = dat_011F1D34;
        char* m3 = dat_011F1D38;
        if (*(void**)(m3 + 0x28))
            sub_00DB24E0(m3, exc, thread, &slot[2], a0, slot[1].lo);
        else
            sub_00D8A8E0(m3, 0, &slot[0], &slot[2], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[2];
        if (slot[0].lo) {
            *out = 0x22;
            return;
        }
        slot[0].lo = a0;
        slot[1].lo = dat_011F1D3C;
        char* m4 = dat_011F1D40;
        if (*(void**)(m4 + 0x28))
            sub_00DB24E0(m4, exc, thread, &slot[2], a0, slot[1].lo);
        else
            sub_00D8A8E0(m4, 0, &slot[0], &slot[2], exc, thread);
        if (*exc)
            return;
        if (slot[2].lo) {
            *out = 0x27;
            return;
        }
    }
    *out = -1;
}
