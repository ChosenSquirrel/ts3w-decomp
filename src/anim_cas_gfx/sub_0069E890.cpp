extern "C" void __cdecl sub_006A9070();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0069E890() {
    unsigned x1 = 0x1158AF0u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_006A9070();
}
