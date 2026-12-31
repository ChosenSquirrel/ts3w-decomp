// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-sink-common=false /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_006DCD20(void*);

extern "C" __attribute__((regparm(3)))
unsigned __cdecl sub_006DCD90(unsigned arg_a, unsigned arg_d, char* arg_c) {
    if ((*(const unsigned*)(arg_c + 0x30)) == 0) {
        if ((*(const unsigned*)(arg_c + 0x3C)) != 0) {
            *(unsigned char*)(arg_c + 0x5E) = 1;
        }
        return arg_a;
    }
    return sub_006DCD20((void*)arg_c);
}
