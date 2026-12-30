extern "C" __attribute__((minsize))
unsigned char __thiscall sub_0068EF00(char* self, unsigned a1) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)&a1)) << 5);
    unsigned res = (unsigned char)(((unsigned char)val) ^ (*(const unsigned char*)(self + 0xC0)));
    unsigned ptr = (unsigned char)(((unsigned char)res) & 0x20u);
    *(volatile unsigned char*)(self + 0xC0) ^= (unsigned char)ptr;
    return (unsigned char)ptr;
}
