// compiler: msvc8
extern "C" void __cdecl sub_00F51D70(unsigned** p, unsigned* item) {
    unsigned* target = p[4];
    ((unsigned char*)item)[5] &= ~4;
    item[6] = target[10];
    target[10] = (unsigned)item;
}
