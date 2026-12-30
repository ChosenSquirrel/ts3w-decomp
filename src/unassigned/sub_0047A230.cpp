extern "C" __attribute__((minsize)) void __cdecl sub_0047A230(volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 140) = 0xFAD840u;
    *(volatile unsigned*)(x0 + 192) = 0xFAD778u;
    *(volatile unsigned*)(x0 + 196) = 0xFAD818u;
}
