extern "C" unsigned __thiscall sub_00565F70(char* self) {
    unsigned val = *(const unsigned*)(self + 0x50);
    if (__builtin_expect(val == 0, 1)) {
        val = *(const unsigned*)(self + 0x3C);
    }
    return val;
}
