// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00B549B0(int*);

extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00B54B20(int* p) {
    if (p[163] <= 0)
        return;
    --p[163];
    if (__builtin_expect(p[163] == 0, 1))
        sub_00B549B0(p);
}
