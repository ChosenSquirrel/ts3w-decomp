extern "C" void __cdecl sub_00F55F50(
    volatile unsigned a, volatile unsigned* volatile out, volatile unsigned b, volatile unsigned c) {
    volatile unsigned* p = out;
    unsigned x = a;
    unsigned y = b;
    p[4] = x;
    unsigned z = c;
    p[2] = y;
    p[3] = z;
    p[0] = 0;
    p[1] = 0;
}
