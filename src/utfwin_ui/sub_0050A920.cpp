extern "C" unsigned __thiscall sub_0050A6A0(char*);
extern "C" void __thiscall sub_0050A860(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0050A920(char* a0) {
    unsigned x1 = sub_0050A6A0((char*)a0);
    unsigned x2 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    sub_0050A860((char*)x2);
}
