extern "C" unsigned __thiscall sub_0045A050(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0045A680(char* self) {
    unsigned val = *(const unsigned*)(self + 0x20);
    return sub_0045A050((void*)(((unsigned)self) + 0x14u), val);
}
