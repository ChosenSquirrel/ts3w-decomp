// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_00723EC0(unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_0050A1F0(unsigned* p) {
    unsigned result = sub_00723EC0(p[1]);
    p[1] = 0;
    return result;
}
