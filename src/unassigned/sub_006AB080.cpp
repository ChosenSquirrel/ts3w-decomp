extern "C" int __thiscall sub_006AB080(const char* p, int i) {
    __asm__("" : "+a"(i), "+c"(p));
    return *(const int*)((const char*)((unsigned int)i * 16 + (unsigned int)p) + 0x34);
}
