// RVA 0x8c010  size 106 B  kind function
// class -
// symbol sub_1E5DCC8C010  category unknown
// body is Hex-Rays output, unmodified: 0008c010.c
// RVA 0x8C010  EA 0x1E5DCC8C010  size 106
// name sub_1E5DCC8C010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C010(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx

  v2 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v2 = &std::_Node_base::vtable;
  v2[2] = 0;
  v2[3] = 0;
  v2[1] = 8;
  v3 = sub_1E5DCC8A290(a1 + 64, (__int64)v2);
  sub_1E5DCC89130(a1);
  return sub_1E5DCC89390(a1 + 64, v3);
}

