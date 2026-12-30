extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00EA09B0(unsigned a1) {
    *(volatile unsigned*)0x01195B54u = a1;
    if (__builtin_expect(a1 == 0, 1)) {
        *(volatile unsigned*)0x01195B54u = 0xEA0970u;
    }
}
