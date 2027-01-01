// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" int __cdecl sub_00F4F2B0(const wchar_t* path, unsigned flags);

extern "C" void __cdecl sub_00F4ED40(const wchar_t* path, unsigned flags) {
    if (__builtin_expect(!*(unsigned char*)0x121CB2C, 1))
        sub_00F4F2B0(path, flags);
}
