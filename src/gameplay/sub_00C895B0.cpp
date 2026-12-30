extern "C" void __thiscall sub_00C895B0(const char* p, char* volatile out) {
    float a = *(const float*)(p + 16);
    char* q = out;
    *(float*)q = a;
    *(float*)(q + 4) = *(const float*)(p + 20);
    *(unsigned*)(q + 8) = *(const unsigned*)(p + 24);
}
