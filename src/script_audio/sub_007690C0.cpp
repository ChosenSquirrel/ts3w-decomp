extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((disable_tail_calls))
void __cdecl sub_007690C0(unsigned* p) {
    if (!p)
        return;
    if (*p)
        sub_004E3F70(*p);
    sub_004E3F70((unsigned)p);
}
