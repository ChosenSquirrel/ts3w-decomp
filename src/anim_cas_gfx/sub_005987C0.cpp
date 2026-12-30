extern "C" void __thiscall sub_00598750(void*);

extern "C" unsigned __thiscall sub_005987C0(char* self) {
    unsigned val = *(const unsigned*)0x011CE2BCu;
    if (__builtin_expect(val == 0, 1)) {
        sub_00598750(self);
        val = *(const unsigned*)0x011CE2BCu;
    }
    return val;
}
