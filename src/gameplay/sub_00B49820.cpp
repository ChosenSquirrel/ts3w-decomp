extern "C" unsigned __thiscall sub_00B49820(char* self) {
    if ((*(const unsigned*)(self + 0x68)) == 0) return 0;
    unsigned val = (*(const unsigned*)((char*)(*(const unsigned*)(self + 0x68)) + 0x20)) - (*(const unsigned*)((char*)(*(const unsigned*)(self + 0x68)) + 0x1C));
    return (unsigned)((int)val >> 2);
}
