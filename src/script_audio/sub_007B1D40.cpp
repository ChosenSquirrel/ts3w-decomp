extern "C" void __cdecl sub_007B0F80(unsigned, unsigned);

extern "C" void __thiscall sub_007B1D40(char* self) {
    if ((*(const unsigned*)(self + 8)) != 0) {
        if ((*(const unsigned*)((char*)(*(const unsigned*)(self + 8)) + 0x10)) != 1) {
            unsigned val = *(const unsigned*)(self + 8);
            sub_007B0F80(((unsigned)self) + 0x30u, 0x101606Cu);
        }
    }
}
