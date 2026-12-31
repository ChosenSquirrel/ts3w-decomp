extern "C" __attribute__((target("tune=slm")))
unsigned long long __cdecl sub_0043F110(unsigned a1, unsigned a2) {
    *(volatile unsigned char*)a1 = (unsigned char)(a2 >> 0x18u);
    *(volatile unsigned char*)((char*)a1 + 1) = (unsigned char)(a2 >> 0x10u);
    *(volatile unsigned char*)((char*)a1 + 2) = (unsigned char)(a2 >> 8);
    *(volatile unsigned char*)((char*)a1 + 3) = (unsigned char)a2;
    return ((unsigned long long)(a2 >> 8) << 32) | (unsigned)a2;
}
