extern "C" void __thiscall sub_008B0A40(char* self) {
    if (((*(const unsigned*)self) & 0x30000u) != 0x10000u) {
        unsigned val = (*(const unsigned*)self) & 0x30000u;
        unsigned res = *(const unsigned*)self;
        using Fn = void (__cdecl*)(unsigned, unsigned);
        (*(Fn*)0x00F95474u)(*(const unsigned*)self, 0x30000u);
    }
}
