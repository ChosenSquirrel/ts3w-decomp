extern "C" unsigned __thiscall sub_00E75260(void*);
extern "C" void __cdecl sub_00EA18F0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00E78610(char* self) {
    unsigned res = sub_00E75260(self);
    unsigned val = *(const unsigned*)((char*)res + 0x2C);
    sub_00EA18F0(val);
    return 0;
}
