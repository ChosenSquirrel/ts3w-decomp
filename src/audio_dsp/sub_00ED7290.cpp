// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_00ED7290(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 0x5C);
    unsigned res = a1 + 4;
    if ((a1 + 4) == val) {
        val = *(const volatile unsigned*)val;
        *(unsigned*)(self + 0x5C) = val;
    }
    unsigned ptr = *(const volatile unsigned*)((char*)res + 4);
    if (ptr != 0) {
        unsigned obj = *(const volatile unsigned*)res;
        *(unsigned*)ptr = obj;
    }
    unsigned tmp = *(const volatile unsigned*)res;
    if (tmp != 0) {
        res = *(const volatile unsigned*)((char*)res + 4);
        *(unsigned*)((char*)tmp + 4) = res;
    }
    return res;
}
