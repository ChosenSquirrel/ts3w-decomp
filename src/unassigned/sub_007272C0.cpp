extern "C" void __thiscall sub_007272C0(char* self, unsigned a1) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x18);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)(self + 0x1C);
    unsigned val = *(const unsigned*)(self + 0x24);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)(self + 0x20);
    *(unsigned*)((char*)a1 + 0xC) = val;
}
