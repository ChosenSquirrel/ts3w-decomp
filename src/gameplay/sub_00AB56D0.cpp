// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned long long __thiscall sub_00AE0660(char*, unsigned, unsigned);

extern "C" unsigned long long __thiscall sub_00AB56D0(char* p, unsigned a, unsigned b) {
    char* target = *(char**)(p + 868);
    if (__builtin_expect(target == nullptr, 1))
        return 0;
    return sub_00AE0660(target, a, b);
}
