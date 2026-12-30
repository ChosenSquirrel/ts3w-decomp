extern "C" __attribute__((minsize))
unsigned char __cdecl sub_00E52B50(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned char*)&a2;
    *(unsigned char*)((char*)a1 + 0x149) = (unsigned char)(*(const unsigned char*)&a2);
    return (unsigned char)val;
}
