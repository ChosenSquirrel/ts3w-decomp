// compiler: clang-cl /arch:SSE2
extern "C" void __thiscall sub_00875870(char*, unsigned);
extern "C" void __thiscall sub_0087F9C0(char* self, unsigned raw) {
    float v;
    __builtin_memcpy(&v, &raw, 4);
    int a = (int)v;
    int b = (int)*(float*)(self + 0x474);
    if (__builtin_expect(a > b, 1)) {
        *(float*)(self + 0x474) = (float)a;
        [[clang::musttail]] return sub_00875870(self, 1u);
    }
}
