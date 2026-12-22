// RVA 0x52ad60  size 158 B  kind function
// class -
// symbol sub_1E5DD12AD60  category unclassified
// body is Hex-Rays output, unmodified: 0052ad60.c
// RVA 0x52AD60  EA 0x1E5DD12AD60  size 158
// name sub_1E5DD12AD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12AD60(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // rax

  v3 = qword_1E5DD3E8AB8;
  v4 = a2;
  if ( !a1 || !a3 )
    return 4294942464LL;
  *a3 = 0;
  if ( a2 )
  {
    do
    {
      v5 = v3;
      v6 = *(unsigned __int8 *)(a1 + v4 - 1) ^ (unsigned __int64)qword_1E5DD3E8AB8;
      v3 |= -(__int64)((-(__int64)v6 | (unsigned __int64)-(__int64)(v6 >> 1)) >> 63);
      *a3 = v4-- & (v3 ^ v5) | ~(v3 ^ v5 ^ qword_1E5DD3E8AB8) & *a3;
    }
    while ( v4 );
  }
  return 0;
}

