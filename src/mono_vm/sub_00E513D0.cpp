// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00E51070();

extern "C" void __cdecl sub_00E513D0(void) {
    if (__builtin_expect((*(const unsigned*)0x011F4118u) != 0, 0)) return;
    using Fn = unsigned (__stdcall*)();
    unsigned res = (*(Fn*)0x00F95158u)();
    *(unsigned*)0x011F411Cu = res;
    *(unsigned*)0x011F4118u = 1;
    sub_00E51070();
}
