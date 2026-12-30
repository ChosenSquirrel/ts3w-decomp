extern "C" void __thiscall sub_00D1CDB0(void*);

extern "C" unsigned __thiscall sub_00D1CE80(char* self) {
    sub_00D1CDB0(self);
    unsigned val = *(const unsigned*)(self + 0x58);
    *(unsigned*)(self + 0x5C) = val;
    *(unsigned*)(self + 0x54) = 0;
    return 0;
}
