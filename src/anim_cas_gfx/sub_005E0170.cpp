extern "C" unsigned __thiscall sub_005C9610(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_005E0170(char* self, unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned*)(self + 0x20);
    if (val == 0) return 0;
    return sub_005C9610((void*)val, a1, a2, 0);
}
