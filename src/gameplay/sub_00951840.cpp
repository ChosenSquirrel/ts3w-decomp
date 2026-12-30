extern "C" unsigned __thiscall sub_00951840(char* self) {
    unsigned val = *(const unsigned*)(self + 0x58);
    unsigned res = (unsigned)((int)(val - (*(const unsigned*)(self + 0x54))) >> 2);
    return res + (*(const unsigned*)(self + 0x10));
}
