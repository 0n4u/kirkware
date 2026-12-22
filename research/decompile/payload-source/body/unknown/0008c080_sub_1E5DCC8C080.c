// RVA 0x8c080  size 183 B  kind function
// class -
// symbol sub_1E5DCC8C080  category unknown
// body is Hex-Rays output, unmodified: 0008c080.c
// RVA 0x8C080  EA 0x1E5DCC8C080  size 183
// name sub_1E5DCC8C080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C080(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r9
  __int64 result; // rax

  v2 = a2;
  v4 = (_QWORD *)sub_1E5DD09BEE4(40);
  v4[1] = (unsigned int)(v2 + 10);
  v4[2] = 0;
  v4[3] = 0;
  *v4 = &std::_Node_assert::vtable;
  v4[4] = 0;
  v5 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v5 = &std::_Node_base::vtable;
  v5[1] = 1;
  v5[2] = 0;
  v5[3] = 0;
  sub_1E5DCC8A290(a1 + 64, (__int64)v4);
  v4[4] = v6;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(a1 + 72) = v6;
  sub_1E5DCC89130(a1);
  result = sub_1E5DCC89390(a1 + 64, (__int64)v4);
  *(_QWORD *)(a1 + 72) = v4;
  return result;
}

