extern "C" unsigned __thiscall sub_004AF0E0(char* self, unsigned a1) {
    *(unsigned*)(self + 8) = *(const unsigned*)a1;
    *(unsigned*)(self + 0xC) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x10) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x14) = *(const unsigned*)((char*)a1 + 0xC);
    return *(const unsigned*)((char*)a1 + 0xC);
}
