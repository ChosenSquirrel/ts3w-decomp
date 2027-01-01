// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00B02A30(char* p) {
    char* result = (char*)sub_00C8EC50(*(char**)0x11ED034, (unsigned)(p + 24));
    if (result && (result[158] & 1) != 0) [[unlikely]]
        return 1;
    return 0;
}
