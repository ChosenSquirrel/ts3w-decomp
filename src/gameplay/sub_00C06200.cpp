// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct RBNode64 : RBNodeBase {
    unsigned __int64 mKey;
};

struct RBPair64 {
    RBNode64* first;
    bool second;
};

struct Tag64 {
    unsigned char v;
};

struct RBTree64 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode64* __cdecl sub_004E0B20(RBNode64*);
extern "C" void __cdecl sub_00C05CF0();
extern "C" void __cdecl sub_00C05EA0();

typedef RBNode64** (__thiscall *InsertImpl64Fn)(RBTree64*, RBNode64**, RBNode64*, const unsigned __int64*, bool);
typedef RBPair64* (__thiscall *InsertVal64Fn)(RBTree64*, RBPair64*, const unsigned __int64*, Tag64);

extern "C" RBNode64** __fastcall sub_00C06200(RBTree64* self, int, RBNode64** out, RBNode64* pos, const unsigned __int64* val, Tag64) {
    RBNode64* rightmost = (RBNode64*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNode64*)&self->mAnchor) {
        if (self->mnSize != 0 && rightmost->mKey < *val) {
            reinterpret_cast<InsertImpl64Fn>(sub_00C05CF0)(self, out, rightmost, val, false);
            return out;
        }
        RBPair64 res;
        Tag64 t;
        t.v = 0;
        RBPair64* p = reinterpret_cast<InsertVal64Fn>(sub_00C05EA0)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNode64* next = sub_004E0B20(pos);
        if (pos->mKey < *val && *val < next->mKey) {
            if (pos->mpRight) {
                reinterpret_cast<InsertImpl64Fn>(sub_00C05CF0)(self, out, next, val, true);
                return out;
            }
            reinterpret_cast<InsertImpl64Fn>(sub_00C05CF0)(self, out, pos, val, false);
            return out;
        }
        RBPair64 res;
        Tag64 t;
        t.v = 0;
        RBPair64* p = reinterpret_cast<InsertVal64Fn>(sub_00C05EA0)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
