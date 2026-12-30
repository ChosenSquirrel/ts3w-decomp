// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_0083BA20(char* p) {
    using F = void (__thiscall *)(void*);
    void* q = *(void**)(p + 12);
    F f = *(F*)(p + 16);
    f(q);
    p[8] = 1;
}
