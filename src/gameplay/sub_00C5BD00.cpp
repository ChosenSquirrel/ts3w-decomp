// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00C8E800(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00C5BD00(char* p) {
    char* result = (char*)sub_00C8E800(*(char**)0x11ED034, (unsigned)p, 1);
    if (result && *(unsigned*)(result + 224) != 0) [[unlikely]]
        return 1;
    return 0;
}
