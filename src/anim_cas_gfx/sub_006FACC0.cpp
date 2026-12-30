extern "C" __attribute__((minsize))
unsigned char __thiscall sub_006FACC0(char* self, unsigned a1) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)&a1)) << 6);
    unsigned res = (unsigned char)(((unsigned char)val) ^ (*(const unsigned char*)(self + 0x208)));
    unsigned ptr = (unsigned char)(((unsigned char)res) & 0x40u);
    *(volatile unsigned char*)(self + 0x208) ^= (unsigned char)ptr;
    return (unsigned char)ptr;
}
