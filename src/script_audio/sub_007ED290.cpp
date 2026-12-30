extern "C" unsigned __thiscall sub_007ED130(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_007ED290(char* self) {
    unsigned val = *(const unsigned*)(self + 0xC);
    return sub_007ED130(self, val);
}
