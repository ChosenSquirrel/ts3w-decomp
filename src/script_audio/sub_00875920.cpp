// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_009F63A0(void*);
extern "C" unsigned __thiscall sub_009F6340(void*);

extern "C" unsigned __thiscall sub_00875920(char* self) {
    unsigned res = 0;
    unsigned val = 0;
    if ((*(const unsigned char*)(self + 0x30)) != 0) {
        val = (unsigned)(self + 0x34);
        *(unsigned char*)(self + 0x30) = 0;
        sub_009F63A0((void*)val);
    }
    unsigned ptr = sub_009F6340((void*)((unsigned)(self + 0x34)));
    *(unsigned*)(self + 0x10C8) = 0;
    return ptr;
}
