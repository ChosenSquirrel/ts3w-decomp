extern "C" void __thiscall sub_00AFB8D0(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_006E0570(char* self, unsigned a1) {
    sub_00AFB8D0(self, a1);
    return (unsigned char)1;
}
