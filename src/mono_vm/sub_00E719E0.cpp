extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" __attribute__((disable_tail_calls))
void __cdecl sub_00E719E0(unsigned* p) {
    unsigned value = p[0] ? p[0] : p[1];
    if (value)
        sub_00D70A60(value);
    sub_00D70A60((unsigned)p);
}
