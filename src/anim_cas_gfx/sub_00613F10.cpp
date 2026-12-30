extern "C" void __thiscall sub_00610370(void*, unsigned);

extern "C" void __thiscall sub_00613F10(char* self) {
    unsigned val = *(const unsigned*)0x011CECC8u;
    if (val != 0) {
        sub_00610370((void*)val, (unsigned)self);
    }
}
