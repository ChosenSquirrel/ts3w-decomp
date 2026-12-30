extern "C" __attribute__((minsize))
unsigned char __thiscall sub_0068EE80(char* self, unsigned a1) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)(self + 0xC1))) ^ (*(const unsigned char*)&a1));
    unsigned res = (unsigned char)(((unsigned char)val) & 1);
    *(volatile unsigned char*)(self + 0xC1) ^= (unsigned char)res;
    return (unsigned char)res;
}
