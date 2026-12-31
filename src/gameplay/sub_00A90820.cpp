// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00A8FDD0(int*);

extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00A90820(int* p) {
    if (p[75] <= 0)
        return;
    --p[75];
    if (__builtin_expect(p[75] == 0, 1))
        sub_00A8FDD0(p);
}
