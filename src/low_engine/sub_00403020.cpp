extern "C" unsigned long long __thiscall sub_00403020(char* self) {
    unsigned val = *(const unsigned*)((char*)(*(const unsigned*)(self + 4)) + 0x210);
    unsigned res = *(const unsigned*)((char*)(*(const unsigned*)(self + 4)) + 0x214);
    return ((unsigned long long)res << 32) | (unsigned)val;
}
