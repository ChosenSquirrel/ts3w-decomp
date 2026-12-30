extern "C" void __thiscall sub_006FCA20(char*);

extern "C" __attribute__((target("sse2"))) void __thiscall sub_006FCBB0(char* p, float a) {
    *(float*)(p + 0x1E0) = a;
    sub_006FCA20(p);
}
