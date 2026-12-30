extern "C" unsigned __thiscall sub_00739A60(char* self, unsigned a1) {
    *(unsigned*)(self + 0x10) = *(const unsigned*)a1;
    *(unsigned*)(self + 0x14) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x18) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x1C) = *(const unsigned*)((char*)a1 + 0xC);
    return *(const unsigned*)((char*)a1 + 0xC);
}
