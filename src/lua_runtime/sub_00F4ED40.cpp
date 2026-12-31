// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" int __cdecl sub_00F4F2B0(int x, int y);

extern "C" void __cdecl sub_00F4ED40(int x, int y) {
    if (__builtin_expect(!*(unsigned char*)0x121CB2C, 1))
        sub_00F4F2B0(x, y);
}
