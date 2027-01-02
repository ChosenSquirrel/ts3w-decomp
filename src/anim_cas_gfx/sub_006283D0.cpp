// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct RBNode : RBNodeBase {
    unsigned short mKey;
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

extern "C" RBNode* __cdecl sub_004E0B60(RBNode*);
extern "C" void __cdecl sub_00626C00();

typedef RBNode** (__thiscall *InsertImplFn)(RBTree*, RBNode**, RBNode*, const unsigned short*, bool);

extern "C" RBPair* __fastcall sub_006283D0(RBTree* self, int, RBPair* out, const unsigned short* val, Tag) {
    RBNode* pPos = (RBNode*)&self->mAnchor;
    RBNode* cur = (RBNode*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        bToLeft = *val < cur->mKey;
        pPos = cur;
        cur = bToLeft ? (RBNode*)cur->mpLeft : (RBNode*)cur->mpRight;
    }
    RBNode* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNode*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNode* inserted;
            reinterpret_cast<InsertImplFn>(sub_00626C00)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    if (pPos->mKey < *val) {
        RBNode* inserted;
        reinterpret_cast<InsertImplFn>(sub_00626C00)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
