extern "C" unsigned __thiscall sub_00CDF8A0(char*);
extern "C" unsigned __thiscall sub_00D024C0(char*);

extern "C" void __thiscall sub_00CDFDF0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00CDF8A0(a);
    sub_00D024C0(p);
    *(volatile unsigned char*)(p + 1164) = 0x0u;
}
