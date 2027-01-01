// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" unsigned __thiscall sub_00954CB0(char*);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00B01FF0(char* p) {
    char* result = p ? (char*)sub_00935770(p, *(unsigned*)0x11E9138) : nullptr;
    if (result &&
        (unsigned char)sub_00954CB0(result) != 0) [[unlikely]]
        return 1;
    return 0;
}
