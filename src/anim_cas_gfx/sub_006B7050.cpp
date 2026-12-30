extern "C" __attribute__((minsize))
unsigned char __thiscall sub_006B7050(char* self, unsigned a1) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)&a1)) + ((unsigned char)(*(const unsigned char*)&a1)));
    unsigned res = (unsigned char)(((unsigned char)val) ^ (*(const unsigned char*)(self + 0x225)));
    unsigned ptr = (unsigned char)(((unsigned char)res) & 2);
    *(volatile unsigned char*)(self + 0x225) ^= (unsigned char)ptr;
    return (unsigned char)ptr;
}
