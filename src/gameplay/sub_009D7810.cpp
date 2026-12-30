// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00ED7170(void*);
extern "C" void __thiscall sub_00ED7290(void*, unsigned);
extern "C" void __thiscall sub_00ED7190(void*);

extern "C" void __thiscall sub_009D7810(char* self) {
    unsigned val = *(const unsigned*)(self + 0x10);
    *(unsigned char*)(self + 0x6B) = 0;
    sub_00ED7170((void*)val);
    if ((*(const unsigned char*)(self + 0x69)) != 0) {
        val = *(const unsigned*)(self + 0x10);
        sub_00ED7290((void*)val, (unsigned)(self + 4));
        *(unsigned char*)(self + 0x69) = 0;
    }
    sub_00ED7190((void*)(*(const unsigned*)(self + 0x10)));
}
