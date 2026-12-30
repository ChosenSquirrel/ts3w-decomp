extern "C" unsigned __thiscall sub_00B49550(char* self) {
    if ((*(const unsigned*)(self + 0x64)) == 0) return 0;
    unsigned val = (*(const unsigned*)((char*)(*(const unsigned*)(self + 0x64)) + 0x20)) - (*(const unsigned*)((char*)(*(const unsigned*)(self + 0x64)) + 0x1C));
    return (unsigned)((int)val >> 2);
}
