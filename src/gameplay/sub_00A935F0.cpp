// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00A93590(int*);

extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00A935F0(int* p) {
    if (p[94] <= 0)
        return;
    --p[94];
    if (__builtin_expect(p[94] == 0, 1))
        sub_00A93590(p);
}
