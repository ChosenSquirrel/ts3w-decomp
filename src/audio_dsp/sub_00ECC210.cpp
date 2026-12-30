extern "C" void __thiscall sub_00ECC210(unsigned* p) {
    *p += (unsigned)__builtin_ia32_rdtsc() - p[1];
}
