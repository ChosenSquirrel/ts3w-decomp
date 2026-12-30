extern "C" void __thiscall sub_005F23B0(char* self, unsigned a1) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x28);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)(self + 0x2C);
    unsigned val = *(const unsigned*)(self + 0x34);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)(self + 0x30);
    *(unsigned*)((char*)a1 + 0xC) = val;
}
