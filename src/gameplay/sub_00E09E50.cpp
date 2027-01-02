// compiler: msvc8 /fp:fast
extern "C" void __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00E07A20(char*, void**, void*, void*);
extern "C" void __cdecl sub_00E05560(char*, void**, void*, void*, float, float, float);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F171C;
extern "C" char* dat_011F1720;

struct Slot {
    void* lo;
    void* hi;
};

extern "C" void __cdecl sub_00E09E50(void*, void** exc, void* thread, void** out, float a0, float a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    char* m0 = dat_011F171C;
    if (*(void**)(m0 + 0x28))
        sub_00E07A20(m0, exc, thread, &slot[0]);
    else
        sub_00D8A8E0(m0, 0, 0, &slot[0], exc, thread);
    if (*exc)
        return;
    *(double*)&slot[1] = (double)a0;
    *(double*)&slot[2] = (double)a1;
    char* m1 = dat_011F1720;
    if (*(void**)(m1 + 0x28))
        sub_00E05560(m1, exc, thread, &slot[3], (float)*(double*)&slot[0], (float)*(double*)&slot[1], (float)*(double*)&slot[2]);
    else
        sub_00D8A8E0(m1, 0, &slot[0], &slot[3], exc, thread);
    if (*exc)
        return;
    *out = slot[3].lo;
}
