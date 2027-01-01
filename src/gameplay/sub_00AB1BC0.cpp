// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00B6F930(char*, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00AB1BC0(char** p, unsigned value) {
    char* target = p[184];
    if (target && (unsigned char)sub_00B6F930(target, value) != 0) [[unlikely]]
        return 1;
    return 0;
}
