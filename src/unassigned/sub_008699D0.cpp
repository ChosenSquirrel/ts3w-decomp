extern "C" unsigned __thiscall sub_008699D0(char* self, unsigned a1) {
    *(unsigned*)(self + 0x20) = *(const unsigned*)a1;
    *(unsigned*)(self + 0x24) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x28) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x2C) = *(const unsigned*)((char*)a1 + 0xC);
    return *(const unsigned*)((char*)a1 + 0xC);
}
