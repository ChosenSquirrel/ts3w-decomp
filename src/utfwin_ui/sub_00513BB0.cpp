// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_0050AEC0(char*, void*);
extern "C" void __thiscall sub_00513BB0(char* self, void* v) {
    *(void**)(self + 0x70) = v;
    char* p = *(char**)(self + 0x2c);
    if (__builtin_expect(p != nullptr, 1)) {
        [[clang::musttail]] return sub_0050AEC0(p, self - 4);
    }
}
