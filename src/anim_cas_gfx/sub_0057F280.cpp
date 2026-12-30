extern "C" unsigned __thiscall sub_0057F280(char* self) {
    unsigned val = *(const unsigned*)(self + 0x28);
    if (__builtin_expect(val == 0, 1)) {
        val = *(const unsigned*)(self + 0x24);
    }
    return val;
}
