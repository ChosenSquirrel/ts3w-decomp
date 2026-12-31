// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_008754C0(void*);

extern "C" unsigned char __thiscall sub_00874A60(char* self) {
    unsigned res = 0;
    if ((*(const unsigned char*)(self + 0xC)) == 0) {
        unsigned val = sub_008754C0((void*)((unsigned)(self + 0x10)));
        res = val;
        *(unsigned char*)(self + 0xC) = (unsigned char)res;
    }
    return (unsigned char)(*(const volatile unsigned char*)(self + 0xC));
}
