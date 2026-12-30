extern "C" __attribute__((minsize))
unsigned char __thiscall sub_00573720(char* self) {
    unsigned val = *(const unsigned char*)(self + 0x34);
    *(unsigned*)(self + 0x34) &= 0xFFFFFFFEu;
    unsigned res = *(const unsigned*)(self + 0x24);
    unsigned ptr = (unsigned char)(((unsigned char)val) & 1);
    if (res != 0) {
        ptr = (unsigned char)(((unsigned char)ptr) | (*(const unsigned char*)((char*)res + 0x10)));
        *(unsigned char*)((char*)res + 0x10) = 0;
    }
    return (unsigned char)ptr;
}
