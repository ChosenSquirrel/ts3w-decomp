extern "C" unsigned __thiscall sub_00C8FAC0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __cdecl sub_00C5C440(unsigned a1) {
    unsigned res = sub_00C8FAC0((void*)(*(const unsigned*)0x011ED034u), a1, 1);
    if (res == 0) return (unsigned char)1;
    unsigned val = (*(const unsigned*)((char*)res + 0x90)) >> 0xAu;
    unsigned ptr = (unsigned char)(((unsigned char)val) & 1);
    return (unsigned char)ptr;
}
