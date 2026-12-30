extern "C" void __thiscall sub_00C0FDA0(char*);

extern "C" __attribute__((target("sse2"))) void __thiscall sub_00C0FF70(char* p, float a) {
    *(float*)(p + 0x2C) = a;
    sub_00C0FDA0(p);
}
