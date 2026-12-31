extern "C" void __thiscall sub_00745AF0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)self;
    *(unsigned*)(self + 0xED8) = *(const unsigned char*)&a1;
    a1 = 2;
    using Fn = void (__thiscall*)(char*, unsigned);
    [[clang::musttail]] return ((Fn)(*(const unsigned*)((char*)val + 0x18)))(self, a1);
}
