// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __cdecl sub_005F7490();
extern "C" unsigned char __thiscall sub_005F74B0(void*);
extern "C" unsigned __thiscall sub_005FC9D0(void*);

extern "C" unsigned __thiscall sub_005FCAD0(char* self) {
    unsigned res = 0;
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x1C)) != 0) {
        unsigned char ptr = sub_005F7490();
        res = ptr;
        if (((unsigned char)res) != 0) {
            unsigned char obj = sub_005F74B0(self);
            if (((unsigned char)obj) == 0) {
                if ((*(const unsigned*)(self + 0x60)) != (*(const unsigned*)(self + 0x64))) return sub_005FC9D0(self);
            }
        }
    }
    *(volatile unsigned char*)(self + 0x94) = 1;
    *(volatile unsigned char*)(self + 0x95) = 0;
    return 4;
}
