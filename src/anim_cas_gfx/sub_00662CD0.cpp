extern "C" __attribute__((target("sse2"))) void __thiscall sub_00662CD0(char* p, unsigned a, float b) {
    *(float*)(p + 48) = b;
    *(unsigned*)(p + 44) = a;
}
