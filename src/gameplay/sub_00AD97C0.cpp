extern "C" unsigned char __thiscall sub_00AD97C0(char* self, unsigned a1) {
    *(unsigned*)(self + 0x28) = a1;
    *(unsigned*)(self + 0x2C) = *(const unsigned*)((char*)a1 + 0x18);
    *(unsigned*)(self + 0x30) = *(const unsigned*)((char*)a1 + 0x10);
    *(unsigned*)(self + 0x34) = *(const unsigned*)((char*)a1 + 0x14);
    return (unsigned char)1;
}
