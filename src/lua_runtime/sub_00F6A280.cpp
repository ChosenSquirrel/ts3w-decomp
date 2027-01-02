// compiler: msvc8
extern "C" int __cdecl sub_00F6CED0(void*, unsigned);
extern "C" int __cdecl sub_00F6C7F0(void*, unsigned*, void*, int);

extern "C" int __cdecl sub_00F6A280(void* p, unsigned* count) {
    int result = sub_00F6CED0(p, *count * 56);
    if (!result)
        result = sub_00F6C7F0(p, count, p, 0);
    return result;
}
