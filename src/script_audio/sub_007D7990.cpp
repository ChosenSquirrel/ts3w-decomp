// compiler: msvc8
extern "C" unsigned char __cdecl sub_004DD650(unsigned, unsigned, unsigned, unsigned);

extern "C" void __fastcall sub_007D7990(unsigned* p, int, unsigned arg) {
    unsigned char result = sub_004DD650(p[2], arg, 16, p[4]);
    ((unsigned char*)p)[20] &= result;
}
