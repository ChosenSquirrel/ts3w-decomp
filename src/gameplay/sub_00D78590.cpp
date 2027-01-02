// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00769350();
extern "C" void __cdecl sub_00769360();

extern "C" void __fastcall sub_00D78590(int** p, int, int* pos, const int* value) {
    int* end = p[1];
    if (end != p[2]) {
        const int* source = value;
        if (value >= pos && value < end)
            ++source;
        if (end)
            *end = end[-1];
        int* last = p[1];
        int* previous = last - 1;
        int count = previous - pos;
        memmove(last - count, pos, (char*)previous - (char*)pos);
        *pos = *source;
        ++p[1];
        return;
    }
    typedef int* (__thiscall *Allocate)(void*, unsigned, unsigned);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    unsigned length = end - p[0];
    unsigned capacity = length ? length * 2 : 1;
    int* data = capacity ? reinterpret_cast<Allocate>(&sub_00769350)(p + 3, capacity * sizeof(int), 0) : 0;
    int* first = p[0];
    int* out = (int*)memmove(data, first, (char*)pos - (char*)first);
    out += pos - first;
    if (out)
        *out = *value;
    int* limit = p[1];
    out = (int*)memmove(out + 1, pos, (char*)limit - (char*)pos);
    out += limit - pos;
    if (p[0])
        reinterpret_cast<Release>(&sub_00769360)(p + 3, p[0], (p[2] - p[0]) * sizeof(int));
    p[0] = data;
    p[1] = out;
    p[2] = data + capacity;
}
