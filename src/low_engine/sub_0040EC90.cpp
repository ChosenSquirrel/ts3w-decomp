// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_0040EC90(char** p, int, char* pos, const char* value) {
    char* end = p[1];
    if (end != p[2]) {
        const char* source = value;
        if (value >= pos && value < end)
            ++source;
        if (end)
            *end = end[-1];
        char* last = p[1];
        char* previous = last - 1;
        int count = previous - pos;
        memmove(last - count, pos, (char*)previous - (char*)pos);
        *pos = *source;
        ++p[1];
        return;
    }
    unsigned length = end - p[0];
    unsigned capacity = length ? length * 2 : 1;
    char* data = capacity ? (char*)sub_004E3F90(capacity * sizeof(char), p[3], 0, 0, 0x00F98980, 0xE7) : 0;
    char* first = p[0];
    char* out = (char*)memmove(data, first, (char*)pos - (char*)first);
    out += pos - first;
    if (out)
        *out = *value;
    char* limit = p[1];
    out = (char*)memmove(out + 1, pos, (char*)limit - (char*)pos);
    out += limit - pos;
    if (p[0] && p[0] != p[4])
        sub_004E3F70(p[0]);
    p[0] = data;
    p[1] = out;
    p[2] = data + capacity;
}
