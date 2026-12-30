extern "C" __attribute__((minsize))
unsigned char __thiscall sub_00A5F7C0(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0x50) = (unsigned char)(*(const unsigned char*)&a1);
    return (unsigned char)1;
}
