extern "C" void __thiscall sub_00EA0550(void*);
extern "C" void __cdecl sub_00E45D10(unsigned);

extern "C" void __thiscall sub_00EA0680(char* self) {
    sub_00EA0550(self);
    unsigned val = *(const unsigned*)0x011F4568u;
    if (val != 0) {
        sub_00E45D10(val);
    }
    *(unsigned*)0x011F4568u = 0;
}
