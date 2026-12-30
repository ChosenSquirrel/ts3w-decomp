extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __stdcall sub_004461A0(unsigned a1) {
    sub_004E3F70(a1);
    return (unsigned char)1;
}
