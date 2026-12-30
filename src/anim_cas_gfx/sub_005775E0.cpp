// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_005775E0(char* self, unsigned a1) {
    if (a1 == 0) {
        *(unsigned*)self = 0;
        *(unsigned*)(self + 4) = 0;
        return;
    }
    unsigned val = *(const unsigned*)((char*)a1 + 0xC);
    *(unsigned*)self = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 4) = val;
    return;
}
