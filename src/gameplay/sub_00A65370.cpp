extern "C" unsigned __thiscall sub_00C8EC50(void*, unsigned);
extern "C" void __cdecl sub_00A64F70();

extern "C" __attribute__((target("tune=atom"))) void __cdecl sub_00A65370(unsigned a, volatile unsigned b) {
    b = sub_00C8EC50(*(void**)0x11ED034, b);
    sub_00A64F70();
}
