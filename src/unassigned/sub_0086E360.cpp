// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004FA590(unsigned, unsigned, unsigned);

extern "C" unsigned __thiscall sub_0086E360(char* self) {
    unsigned res = 0;
    if ((*(const unsigned*)(self + 0x20)) == 0) {
        unsigned val = sub_004FA590(0x1029B00u, 0x811C9DC5u, 1);
        res = val;
        *(unsigned*)(self + 0x20) = res;
    }
    return *(const volatile unsigned*)(self + 0x20);
}
