extern "C" unsigned __thiscall sub_00C8EC00(void*, unsigned);
extern "C" void __cdecl sub_00A648D0();

extern "C" __attribute__((target("tune=atom"))) void __cdecl sub_00A65330(unsigned a, volatile unsigned b) {
    b = sub_00C8EC00(*(void**)0x11ED034, b);
    sub_00A648D0();
}
