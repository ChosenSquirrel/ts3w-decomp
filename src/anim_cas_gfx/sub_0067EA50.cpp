// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" short* __cdecl sub_0067EA50(const short* first, const short* last, short* dest) {
    int bytes = (const char*)last - (const char*)first;
    short* start = (short*)memmove(dest, first, bytes);
    return start + (last - first);
}
