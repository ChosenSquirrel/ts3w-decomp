extern "C" void __thiscall sub_00ED7230(void*, unsigned, unsigned);

extern "C" void __cdecl sub_00F0D070(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0x1828);
    if (val != 0) {
        unsigned res = *(const unsigned*)0x011FFC28u;
        sub_00ED7230((void*)res, val, 0);
        *(unsigned*)((char*)a1 + 0x1828) = 0;
        *(unsigned*)((char*)a1 + 0x182C) = 0;
    }
}
