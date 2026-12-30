extern "C" void __thiscall sub_00B54850(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00AB17B0(char* self) {
    unsigned val = *(const unsigned*)(self + 0x298);
    if (val != 0) {
        sub_00B54850((void*)val, 0, 0);
    }
}
