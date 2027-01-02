// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct RBNode : RBNodeBase {
    unsigned mKey;
};

struct RBPair {
    RBNode* first;
    bool second;
};

struct Tag {
    unsigned char v;
};

struct RBTree {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode* __cdecl sub_004E0B20(RBNode*);
extern "C" void __cdecl sub_004D2FD0();
extern "C" void __cdecl sub_004D3180();

typedef RBNode** (__thiscall *InsertImplFn)(RBTree*, RBNode**, RBNode*, const unsigned*, bool);
typedef RBPair* (__thiscall *InsertValFn)(RBTree*, RBPair*, const unsigned*, Tag);

extern "C" RBNode** __fastcall sub_004D36F0(RBTree* self, int, RBNode** out, RBNode* pos, const unsigned* val, Tag) {
    RBNode* rightmost = (RBNode*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNode*)&self->mAnchor) {
        if (self->mnSize != 0 && rightmost->mKey < *val) {
            reinterpret_cast<InsertImplFn>(sub_004D2FD0)(self, out, rightmost, val, false);
            return out;
        }
        RBPair res;
        Tag t;
        t.v = 0;
        RBPair* p = reinterpret_cast<InsertValFn>(sub_004D3180)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNode* next = sub_004E0B20(pos);
        if (pos->mKey < *val && *val < next->mKey) {
            if (pos->mpRight) {
                reinterpret_cast<InsertImplFn>(sub_004D2FD0)(self, out, next, val, true);
                return out;
            }
            reinterpret_cast<InsertImplFn>(sub_004D2FD0)(self, out, pos, val, false);
            return out;
        }
        RBPair res;
        Tag t;
        t.v = 0;
        RBPair* p = reinterpret_cast<InsertValFn>(sub_004D3180)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
