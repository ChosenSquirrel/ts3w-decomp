// compiler: msvc8
extern "C" void sub_00C94BA0();
extern "C" void sub_00C94C20();
extern "C" bool __cdecl sub_00408CC0(void*, void*);
extern "C" int __cdecl sub_00CE60E0(void*, void*, int);
extern "C" void sub_00C94910();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01080570[];

struct WStrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

extern "C" int __cdecl sub_00CE7CA0(void* mgr, void* name, bool allowFuzzy) {
    typedef unsigned (__thiscall *GetCount)(void*);
    typedef bool (__thiscall *GetName)(void*, unsigned, WStrBuf*);
    typedef int (__thiscall *GetVal)(void*, unsigned);
    if (mgr) {
        WStrBuf buf;
        buf.alloc = dat_01080570;
        buf.begin = dat_011C7E54;
        buf.end = dat_011C7E54;
        buf.cap = dat_011C7E56;
        unsigned count = reinterpret_cast<GetCount>(&sub_00C94BA0)(mgr);
        if (count == 0) {
            if ((((int)(buf.cap - buf.begin)) & ~1) > 2 && buf.begin)
                sub_004E3F70(buf.begin);
            return -1;
        }
        for (unsigned i = 0; i < count; ++i) {
            if (reinterpret_cast<GetName>(&sub_00C94C20)(mgr, i, &buf) && sub_00408CC0(&buf, name)) {
                int res = reinterpret_cast<GetVal>(&sub_00C94910)(mgr, i);
                if ((((int)(buf.cap - buf.begin)) & ~1) > 2 && buf.begin)
                    sub_004E3F70(buf.begin);
                return res;
            }
        }
        if (allowFuzzy) {
            int bestDist = 0x7FFFFFFF;
            unsigned bestIdx = 0;
            for (unsigned i = 0; i < count; ++i) {
                if (reinterpret_cast<GetName>(&sub_00C94C20)(mgr, i, &buf)) {
                    int dist = sub_00CE60E0(&buf, name, 0x40);
                    if (dist < bestDist) {
                        bestDist = dist;
                        bestIdx = i;
                    }
                }
            }
            int res = reinterpret_cast<GetVal>(&sub_00C94910)(mgr, bestIdx);
            if ((((int)(buf.cap - buf.begin)) & ~1) > 2 && buf.begin)
                sub_004E3F70(buf.begin);
            return res;
        }
        if ((((int)(buf.cap - buf.begin)) & ~1) > 2 && buf.begin)
            sub_004E3F70(buf.begin);
    }
    return -1;
}
