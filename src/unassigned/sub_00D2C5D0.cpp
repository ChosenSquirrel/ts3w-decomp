extern "C" unsigned __thiscall sub_00D2C5D0(char* self) {
    unsigned val = *(const unsigned*)(self + 0x7C);
    *(unsigned char*)((char*)val + 0xC) = 1;
    return val;
}
