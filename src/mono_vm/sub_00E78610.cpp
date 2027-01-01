extern "C" void* __cdecl sub_00E75260();
extern "C" void __cdecl sub_00EA18F0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00E78610(char*) {
    void* res = sub_00E75260();
    unsigned val = *(const unsigned*)((char*)res + 0x2C);
    sub_00EA18F0(val);
    return 0;
}
