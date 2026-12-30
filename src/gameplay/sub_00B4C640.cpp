extern "C" unsigned __thiscall sub_00B4B770(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00B4C640(char* self, unsigned a1) {
    unsigned res = sub_00B4B770(self, a1);
    if (__builtin_expect(res == 0, 0)) return 0x11EB8D0u;
    return res + 0x10u;
}
