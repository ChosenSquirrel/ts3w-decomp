// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_009E50F0(void*, unsigned, unsigned);

extern "C" unsigned __thiscall sub_009E5390(char* self, unsigned a1, unsigned a2) {
    if ((*(const unsigned char*)(self + 0x4C2)) == 0) {
        *(unsigned*)a2 = 0;
        return 0;
    }
    return sub_009E50F0((void*)(((unsigned)self) + 0x4E0u), a1, a2);
}
