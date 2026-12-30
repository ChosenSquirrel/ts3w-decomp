extern "C" void __thiscall sub_00ED73E0(char* p) {
    if (__builtin_expect(!p[71], 1)) {
        float a = *(const float*)(p + 40);
        p[71] = 1;
        *(float*)(p + 48) = a;
    }
}
