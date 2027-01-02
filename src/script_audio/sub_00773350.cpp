// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void* __cdecl sub_004F38C0(void*, void*, int, unsigned);
extern "C" void sub_00405A50();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void* __cdecl sub_00A25C20(unsigned, unsigned, char*);
extern "C" void* __cdecl sub_004F3750(void*, void*, int, unsigned);
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E55[];
extern "C" char dat_01008C50[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct StrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
    unsigned pad[5];
};

struct Frame {
    union {
        StrBuf s1;
        Stream st;
    } u;
    StrBuf tmp;
};

extern "C" unsigned __cdecl sub_00773350(unsigned a0, unsigned a1, unsigned a2) {
    typedef void* (__thiscall *GetStr)(void*, unsigned);
    typedef void (__thiscall *AssignStr)(StrBuf*, char*, char*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *VCall)(void*, Stream*, unsigned*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);
    unsigned result = 0;
    void* mgr = sub_007692B0();
    if (mgr) {
        void* raw = (*(GetStr**)mgr)[22](mgr, a2);
        Frame f;
        char* s1_begin = dat_011C7E54;
        char* s1_cap = dat_011C7E55;
        f.u.s1.alloc = dat_01008C50;
        f.u.s1.begin = s1_begin;
        f.u.s1.end = s1_begin;
        f.u.s1.cap = s1_cap;
        StrBuf* conv = (StrBuf*)sub_004F38C0(&f.tmp, raw, -1, 0);
        if (conv != &f.u.s1) {
            reinterpret_cast<AssignStr>(&sub_00405A50)(&f.u.s1, conv->begin, conv->end);
            s1_cap = f.u.s1.cap;
            s1_begin = f.u.s1.begin;
        }
        if ((int)(f.tmp.cap - f.tmp.begin) > 1 && f.tmp.begin)
            sub_004E3F70(f.tmp.begin);
        void* str = sub_00A25C20(a0, a1, s1_begin);
        if (str) {
            void* s = sub_004F3750(&f.tmp, str, -1, 0);
            f.u.st.vft = dat_01006FB4;
            f.u.st.fA = 0x13;
            f.u.st.f8 = 0x0B;
            reinterpret_cast<InitStream>(&sub_004F5800)(&f.u.st, 0x13, 9, s, 0x10, 1);
            if ((((int)(f.tmp.cap - f.tmp.begin)) & ~1) > 2 && f.tmp.begin)
                sub_004E3F70(f.tmp.begin);
            (*(VCall**)mgr)[20](mgr, &f.u.st, &result);
            f.u.st.vft = dat_00FB96B4;
            if (f.u.st.f8 & 4)
                reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.u.st, 0);
        }
        if ((int)(s1_cap - s1_begin) > 1 && s1_begin)
            sub_004E3F70(s1_begin);
    }
    return result;
}
