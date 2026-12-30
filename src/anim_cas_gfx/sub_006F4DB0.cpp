extern "C" __attribute__((minsize))
unsigned char __thiscall sub_006F4DB0(char* self, unsigned a1) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)&a1)) << 4);
    unsigned res = (unsigned char)(((unsigned char)val) ^ (*(const unsigned char*)(self + 0x29D)));
    unsigned ptr = (unsigned char)(((unsigned char)res) & 0x10u);
    *(volatile unsigned char*)(self + 0x29D) ^= (unsigned char)ptr;
    return (unsigned char)ptr;
}
