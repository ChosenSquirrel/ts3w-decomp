// compiler: msvc8
extern "C" unsigned __cdecl sub_00436560(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00434070(const unsigned* p) {
    if (!p)
        return 0;
    unsigned result = sub_00436560(2, p[134]);
    if (result)
        sub_00F7E8B8(result, 0, 184);
    return result;
}
