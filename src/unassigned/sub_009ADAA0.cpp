extern "C" unsigned __thiscall sub_009ADAA0(char* self, unsigned a1) {
    *(unsigned*)(self + 0x7C) = *(const unsigned*)a1;
    *(unsigned*)(self + 0x80) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x84) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0x88) = *(const unsigned*)((char*)a1 + 0xC);
    return *(const unsigned*)((char*)a1 + 0xC);
}
