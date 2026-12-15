// RVA 0x528f50  size 64 B  kind function
// class -
// symbol sub_1E5DD128F50  category unclassified
// body is Hex-Rays output, unmodified: 00528f50.c
// RVA 0x528F50  EA 0x1E5DD128F50  size 64
// name sub_1E5DD128F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD128F50(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 i; // rax
  __int64 v4; // r8

  v2 = 0;
  for ( i = 0; i < a2; v2 |= v4 )
    v4 = *(_QWORD *)(a1 + 8 * i++);
  return -(__int64)((-(v2 ^ qword_1E5DD3E8AB8)
                   | (unsigned __int64)-(__int64)((v2 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63);
}

