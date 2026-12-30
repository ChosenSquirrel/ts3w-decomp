extern "C" unsigned __thiscall sub_006A0850(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_004AB060(char* self) {
    unsigned val = *(const unsigned*)(self + 0x14);
    return sub_006A0850((void*)(((unsigned)self) + 8), val);
}
