extern "C" void __thiscall sub_00A4F2C0(char*);

extern "C" __attribute__((target("sse2"))) void __thiscall sub_00A4F6F0(char* p, float a) {
    *(float*)(p + 0x2C) = a;
    sub_00A4F2C0(p);
}
