extern "C" unsigned __thiscall sub_00C0F630(char* self) {
    *(unsigned*)(self + 0x14) = 0;
    unsigned val = *(const unsigned*)(self + 4);
    *(unsigned*)(self + 8) = *(const unsigned*)(self + 4);
    return val;
}
