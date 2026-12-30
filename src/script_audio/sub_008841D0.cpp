// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00405A50(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_008841D0(char* self, unsigned a1) {
    if (a1 == (((unsigned)self) + 0x1Cu)) return a1;
    unsigned val = *(const unsigned*)a1;
    return sub_00405A50((void*)(((unsigned)self) + 0x1Cu), *(const unsigned*)a1, *(const unsigned*)((char*)a1 + 4));
}
