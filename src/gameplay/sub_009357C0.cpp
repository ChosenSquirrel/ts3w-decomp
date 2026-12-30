extern "C" void __thiscall sub_009357C0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x28);
    if (((~a1) & val) != val) {
        *(unsigned*)(self + 0x28) = (~a1) & val;
    }
}
