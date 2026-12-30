extern "C" int __thiscall sub_00513630(char* p) {
    int* q = (int*)(p + 0x28);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
