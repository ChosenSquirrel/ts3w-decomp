extern "C" void __thiscall sub_0076C020(char* self, unsigned a1) {
    *(unsigned*)a1 = *(const unsigned*)(self + 8);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)(self + 0xC);
    unsigned val = *(const unsigned*)(self + 4);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)self;
    *(unsigned*)((char*)a1 + 0xC) = val;
}
