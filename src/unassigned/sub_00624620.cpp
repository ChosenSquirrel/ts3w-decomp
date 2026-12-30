extern "C" __attribute__((minsize))
unsigned char __thiscall sub_00624620(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)(self + 0x10D);
    unsigned res = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0x10D) = (unsigned char)(*(const unsigned char*)&a1);
    return (unsigned char)val;
}
