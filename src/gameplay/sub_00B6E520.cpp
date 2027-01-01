extern "C" unsigned __thiscall sub_00B6D8F0(void*, unsigned);

extern "C" void __thiscall sub_00B6E520(char* p) {
    if (p[4] && !*(unsigned*)(p + 28)) [[likely]]
        sub_00B6D8F0(p, 0);
}
