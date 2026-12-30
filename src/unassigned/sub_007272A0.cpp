extern "C" void __thiscall sub_007272A0(char* self, unsigned a1) {
    *(unsigned*)a1 = *(const unsigned*)(self + 8);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)(self + 0xC);
    unsigned val = *(const unsigned*)(self + 0x14);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)(self + 0x10);
    *(unsigned*)((char*)a1 + 0xC) = val;
}
