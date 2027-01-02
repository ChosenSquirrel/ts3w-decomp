// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_0093B2C0(int** p, int, int* pos, const int* value) {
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
    typedef int* (__thiscall *Allocate)(void*, unsigned, void*, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    unsigned length = end - p[0];
    unsigned capacity = length ? length * 2 : 1;
    int* data = capacity ? (*(Allocate**)p[3])[2](p[3], capacity * sizeof(int), p[5], p[4]) : 0;
    int* first = p[0];
    int* out = (int*)memmove(data, first, (char*)pos - (char*)first);
    out += pos - first;
    if (out)
        *out = *value;
    int* limit = p[1];
    out = (int*)memmove(out + 1, pos, (char*)limit - (char*)pos);
    out += limit - pos;
    if (p[0])
        (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(int));
    p[0] = data;
    p[1] = out;
    p[2] = data + capacity;
}
