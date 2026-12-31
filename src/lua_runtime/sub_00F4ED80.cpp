// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned char __cdecl sub_00F4F110(unsigned value);

extern "C" void __cdecl sub_00F4ED80(unsigned value) {
    if (__builtin_expect(!*(unsigned char*)0x121CB2C, 1))
        sub_00F4F110(value);
}
