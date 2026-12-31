// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-sink-common=false /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_006BBDE0(void*);
extern "C" unsigned __thiscall sub_006BBBA0(void*);

extern "C" __attribute__((regparm(3)))
unsigned __cdecl sub_006BBF90(unsigned arg_a, unsigned arg_d, char* arg_c) {
    *(unsigned char*)(arg_c + 0x224) &= 0xF7u;
    if ((*(const unsigned*)(arg_c + 0x1EC)) != 0) {
        if ((*(const unsigned*)(arg_c + 8)) == 0) return arg_a;
    }
    if ((*(const unsigned*)(arg_c + 0x1D4)) != 2) return sub_006BBDE0((void*)arg_c);
    return sub_006BBBA0((void*)arg_c);
}
