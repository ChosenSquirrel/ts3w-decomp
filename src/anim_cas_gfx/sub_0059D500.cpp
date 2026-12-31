// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_0059D500(char* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6) {
    *(unsigned*)a1 = *(const unsigned short*)(self + 0xC4);
    *(unsigned*)a2 = *(const unsigned short*)(self + 0xC6);
    *(unsigned*)a3 = *(const unsigned short*)(self + 0xC8);
    *(unsigned*)a4 = *(const unsigned short*)(self + 0xCA);
    *(unsigned*)a5 = *(const unsigned short*)(self + 0xCC);
    *(unsigned*)a6 = *(const unsigned short*)(self + 0xCE);
}
