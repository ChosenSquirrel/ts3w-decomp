extern "C" void __cdecl sub_00AB24D0();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00AB2900() {
    unsigned x1 = 0x1182EECu;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_00AB24D0();
}
