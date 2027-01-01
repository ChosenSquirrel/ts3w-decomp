// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" unsigned __thiscall sub_009537C0(char*);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00B02020(char* p) {
    char* result = p ? (char*)sub_00935770(p, *(unsigned*)0x11E9138) : nullptr;
    if (result &&
        (unsigned char)sub_009537C0(result) != 0) [[unlikely]]
        return 1;
    return 0;
}
