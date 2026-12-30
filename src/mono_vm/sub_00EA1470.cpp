extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00EA1470(unsigned a1) {
    *(volatile unsigned*)0x01195B60u = a1;
    if (__builtin_expect(a1 == 0, 1)) {
        *(volatile unsigned*)0x01195B60u = 0xEA1080u;
    }
}
