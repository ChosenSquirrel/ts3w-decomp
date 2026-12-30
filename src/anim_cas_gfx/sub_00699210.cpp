extern "C" unsigned __thiscall sub_006A0850(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00699210(char* self) {
    *(unsigned*)self = 0xFF2F00u;
    unsigned val = *(const unsigned*)(self + 0x10);
    return sub_006A0850((void*)(((unsigned)self) + 4), val);
}
