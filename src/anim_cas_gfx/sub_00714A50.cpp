// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00722FC0(void*);
extern "C" void __thiscall sub_007170A0(void*);
extern "C" void __thiscall sub_00717070(void*);

extern "C" unsigned char __thiscall sub_00714A50(char* self) {
    sub_00722FC0((void*)((unsigned)(self + 0x38)));
    sub_00722FC0((void*)((unsigned)(self + 0x50)));
    sub_00722FC0((void*)((unsigned)(self + 0x68)));
    sub_00722FC0((void*)((unsigned)(self + 0x80)));
    sub_00722FC0((void*)((unsigned)(self + 0x98)));
    sub_00722FC0((void*)((unsigned)(self + 0xB0)));
    sub_00722FC0((void*)((unsigned)(self + 0xC8)));
    sub_00722FC0((void*)((unsigned)(self + 0xE0)));
    sub_00722FC0((void*)((unsigned)(self + 0xF8)));
    sub_00722FC0((void*)((unsigned)(self + 0x110)));
    if ((*(const unsigned*)(self + 0x180)) == 0) return (unsigned char)1;
    sub_007170A0((void*)(*(const unsigned*)(self + 0x180)));
    if ((*(const unsigned*)(self + 0x180)) == 0) return (unsigned char)1;
    unsigned val = *(const unsigned*)(self + 0x180);
    *(unsigned*)(self + 0x180) = 0;
    sub_00717070((void*)val);
    return (unsigned char)1;
}
