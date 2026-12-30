extern "C" unsigned __thiscall sub_00A1A6B0(char* self, unsigned a1) {
    *(unsigned*)(self + 0x5C) = *(const unsigned*)a1;
    *(unsigned*)(self + 0x60) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x64) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x68) = *(const unsigned*)((char*)a1 + 0xC);
    *(unsigned*)(self + 0x6C) = *(const unsigned*)((char*)a1 + 0x10);
    *(unsigned*)(self + 0x70) = *(const unsigned*)((char*)a1 + 0x14);
    return *(const unsigned*)((char*)a1 + 0x14);
}
