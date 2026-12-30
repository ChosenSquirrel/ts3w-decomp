extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00EA18D0(unsigned a1) {
    *(volatile unsigned*)0x01195B64u = a1;
    if (__builtin_expect(a1 == 0, 1)) {
        *(volatile unsigned*)0x01195B64u = 0xEA18A0u;
    }
}
