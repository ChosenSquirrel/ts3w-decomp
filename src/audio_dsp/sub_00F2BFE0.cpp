// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00ED7170(void*);
extern "C" void __thiscall sub_00EDB290(void*, unsigned);
extern "C" void __thiscall sub_00ED5A20(void*, unsigned, unsigned);
extern "C" void __thiscall sub_00ED7190(void*);

extern "C" void __thiscall sub_00F2BFE0(char* self) {
    sub_00ED7170((void*)(*(const unsigned*)(self + 8)));
    unsigned val = *(const unsigned*)(self + 8);
    if ((*(const unsigned char*)(self + 0x28)) != 0) {
        val = *(const unsigned*)(self + 8);
        sub_00EDB290((void*)val, (unsigned)(self + 0x10));
    }
    sub_00ED5A20((void*)(*(const unsigned*)(self + 0xA0)), 1, 0);
    sub_00ED7190((void*)(*(const unsigned*)(self + 8)));
}
