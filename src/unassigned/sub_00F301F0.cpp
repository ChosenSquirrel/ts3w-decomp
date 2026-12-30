extern "C" __attribute__((minsize))
unsigned char __cdecl sub_00F301F0(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned char*)&a2;
    *(unsigned char*)((char*)a1 + 0x43CA) = (unsigned char)(*(const unsigned char*)&a2);
    return (unsigned char)val;
}
