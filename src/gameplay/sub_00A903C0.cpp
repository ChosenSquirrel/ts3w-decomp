// compiler: msvc8
extern "C" char* __cdecl sub_00A903C0(const char* first, const char* last, char* dest) {
    for (; first != last; first += 3, dest += 3) {
        *(unsigned short*)dest = *(const unsigned short*)first;
        *(char*)(dest + 2) = *(const char*)(first + 2);
    }
    return dest;
}
