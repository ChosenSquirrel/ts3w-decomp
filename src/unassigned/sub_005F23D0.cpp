extern "C" void __thiscall sub_005F23D0(char* self, unsigned a1) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x38);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)(self + 0x3C);
    unsigned val = *(const unsigned*)(self + 0x44);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)(self + 0x40);
    *(unsigned*)((char*)a1 + 0xC) = val;
}
