// compiler: msvc8 /arch:SSE
extern "C" void __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" char* dat_011EFCBC;
extern "C" char* dat_011EFCC0;
extern "C" double dat_0108C9B8;

union Slot {
    struct {
        void* lo;
        void* hi;
    };
    double d;
};

extern "C" void __cdecl sub_00DD4230(void*, void** exc, void* thread, double* out, double a0, double a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].d = a0;
    sub_00D8A8E0(dat_011EFCBC, 0, &slot[0], &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[1];
    if (!slot[0].lo) {
        slot[0].d = a1;
        sub_00D8A8E0(dat_011EFCC0, 0, &slot[0], &slot[1], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[1];
        if (!slot[0].lo) {
            slot[0].d = a0;
            slot[1].d = a1;
            if (!_isnan(slot[0].d) && !_isnan(slot[1].d) && slot[1].d > slot[0].d) {
                *out = a0;
                return;
            }
            *out = a1;
            return;
        }
    }
    *out = dat_0108C9B8;
}
