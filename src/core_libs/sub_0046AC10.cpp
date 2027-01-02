// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_0046AC10(short** p, int, short* pos, const short* value) {
    short* end = p[1];
    if (end != p[2]) {
        const short* source = value;
        if (value >= pos && value < end)
            ++source;
        if (end)
            *end = end[-1];
        short* last = p[1];
        short* previous = last - 1;
        int count = previous - pos;
        memmove(last - count, pos, (char*)previous - (char*)pos);
        *pos = *source;
        ++p[1];
        return;
    }
    typedef short* (__thiscall *Allocate)(void*, unsigned, void*, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    unsigned length = end - p[0];
    unsigned capacity = length ? length * 2 : 1;
    short* data = capacity ? (*(Allocate**)p[3])[2](p[3], capacity * sizeof(short), p[5], p[4]) : 0;
    short* first = p[0];
    short* out = (short*)memmove(data, first, (char*)pos - (char*)first);
    out += pos - first;
    if (out)
        *out = *value;
    short* limit = p[1];
    out = (short*)memmove(out + 1, pos, (char*)limit - (char*)pos);
    out += limit - pos;
    if (p[0])
        (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(short));
    p[0] = data;
    p[1] = out;
    p[2] = data + capacity;
}
