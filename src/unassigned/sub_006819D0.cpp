extern "C" void __thiscall sub_006813F0(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_006819D0(char* self, unsigned a1) {
    sub_006813F0(self, a1);
    return (unsigned char)1;
}
