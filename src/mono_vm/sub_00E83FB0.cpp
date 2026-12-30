extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E83FB0(unsigned a1) {
    unsigned val = *(const volatile unsigned*)((char*)a1 + 4);
    return val & 0xFFFFFFu;
}
