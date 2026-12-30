extern "C" unsigned __thiscall sub_009516A0(char* self) {
    unsigned val = (*(const unsigned*)(self + 0x58)) - (*(const unsigned*)(self + 0x54));
    unsigned res = ((unsigned)((int)val >> 2)) + (*(const unsigned*)(self + 0x28));
    unsigned ptr = (res + (*(const unsigned*)(self + 0x20))) + (*(const unsigned*)(self + 0x18));
    unsigned obj = (ptr + (*(const unsigned*)(self + 0x10))) + (*(const unsigned*)(self + 8));
    return obj;
}
