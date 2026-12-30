// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __cdecl sub_0058B100(unsigned, unsigned);
extern "C" void __thiscall sub_00892CD0(void*);
extern "C" void __cdecl sub_00892ED0();
extern "C" void __thiscall sub_00C0FD60(void*);

extern "C" void __thiscall sub_008931D0(char* self) {
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x10)) != 0) {
        unsigned char res = sub_0058B100(0x102F7F4u, 0);
        if (((unsigned char)res) == 0) {
            sub_00892CD0((void*)(*(const unsigned*)(self + 0x10)));
        }
        *(unsigned*)(self + 0x10) = 0;
        sub_00892ED0();
    }
    sub_00C0FD60(self);
}
