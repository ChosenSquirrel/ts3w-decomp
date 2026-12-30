extern "C" unsigned __thiscall sub_0068EB70(char* self, unsigned a1) {
    *(unsigned*)(self + 0x38) = *(const unsigned*)a1;
    *(unsigned*)(self + 0x3C) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x40) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x44) = *(const unsigned*)((char*)a1 + 0xC);
    *(unsigned*)(self + 0x48) = *(const unsigned*)((char*)a1 + 0x10);
    *(unsigned*)(self + 0x4C) = *(const unsigned*)((char*)a1 + 0x14);
    return *(const unsigned*)((char*)a1 + 0x14);
}
