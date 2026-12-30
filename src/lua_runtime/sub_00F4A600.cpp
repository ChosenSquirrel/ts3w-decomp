extern "C" unsigned long long __cdecl sub_00F4A600(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)val = a2;
    *(unsigned*)((char*)val + 8) = 2;
    *(unsigned*)((char*)a1 + 8) += 0x10u;
    return ((unsigned long long)a2 << 32) | (unsigned)a1;
}
