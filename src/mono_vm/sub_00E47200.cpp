extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" __attribute__((disable_tail_calls))
void __cdecl sub_00E47200(unsigned* p) {
    if (p[1])
        sub_00D70A60(p[1]);
    sub_00D70A60((unsigned)p);
}
