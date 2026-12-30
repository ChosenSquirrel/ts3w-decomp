extern "C" int __cdecl sub_004FA590(unsigned int, unsigned int, int);

extern "C" [[clang::minsize]] int __thiscall sub_0086EAC0(char* p) {
    __asm__("" : "+S"(p));
    int* q = (int*)(p + 0x20);
    if (__builtin_expect(!*q, 1))
        *q = sub_004FA590(0x1029D00, 0x811C9DC5, 1);
    __asm__ volatile("" ::: "memory");
    return *q;
}
