// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00EDB290(void*, unsigned);
extern "C" void __thiscall sub_00ED7230(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00EF1220(char* self) {
    unsigned res = 0;
    unsigned val = 0;
    if ((*(const unsigned char*)(self + 0x169)) != 0) {
        val = *(const unsigned*)(self + 4);
        res = (unsigned)(self + 0x30);
        sub_00EDB290((void*)val, res);
    }
    if ((*(const unsigned*)(self + 0x48)) == 0) return;
    sub_00ED7230((void*)(*(const unsigned*)(self + 4)), *(const unsigned*)(self + 0x48), 0);
}
