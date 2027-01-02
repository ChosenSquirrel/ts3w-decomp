// compiler: msvc8 /arch:SSE
extern "C" void __cdecl sub_00F7E8B8(void*, int, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" char* dat_011EF184;
extern "C" char* dat_011EF188;
extern "C" double dat_0108C9B0;

union Slot {
    struct {
        void* lo;
        void* hi;
    };
    double d;
};

extern "C" void __cdecl sub_00DAEBD0(void*, void** exc, void* thread, double* out, float a0, float a1) {
    Slot slot[9];
    sub_00F7E8B8(slot, 0, sizeof(slot));
    slot[0].d = (double)a0;
    sub_00D8A8E0(dat_011EF184, 0, &slot[0], &slot[1], exc, thread);
    if (*exc)
        return;
    slot[0] = slot[1];
    if (!slot[0].lo) {
        slot[0].d = (double)a1;
        sub_00D8A8E0(dat_011EF188, 0, &slot[0], &slot[1], exc, thread);
        if (*exc)
            return;
        slot[0] = slot[1];
        if (!slot[0].lo) {
            slot[0].d = (double)a0;
            slot[1].d = (double)a1;
            if (!_isnan(slot[0].d) && !_isnan(slot[1].d) && slot[1].d > slot[0].d) {
                *out = (double)a0;
                return;
            }
            *out = (double)a1;
            return;
        }
    }
    *out = dat_0108C9B0;
}
