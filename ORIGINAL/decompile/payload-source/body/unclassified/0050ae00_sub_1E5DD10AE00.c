// RVA 0x50ae00  size 258 B  kind function
// class -
// symbol sub_1E5DD10AE00  category unclassified
// body is Hex-Rays output, unmodified: 0050ae00.c
// RVA 0x50AE00  EA 0x1E5DD10AE00  size 258
// name sub_1E5DD10AE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10AE00(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int16 v8; // r8
  __int64 v9; // rdx

  if ( a1 == a2 )
    return 0;
  v6 = -(__int64)((-(__int64)(a3 ^ (unsigned __int64)qword_1E5DD3E8AB8)
                 | (unsigned __int64)-(__int64)((a3 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63);
  v7 = sub_1E5DD108180(a1, *(unsigned __int16 *)(a2 + 10));
  if ( !v7 )
  {
    v7 = sub_1E5DD108180(a2, *(unsigned __int16 *)(a1 + 10));
    if ( !v7 )
    {
      v8 = v6 & (*(_WORD *)(a1 + 8) + 1);
      *(_WORD *)(a1 + 8) = (~(v6 ^ qword_1E5DD3E8AB8) & (*(_WORD *)(a1 + 8) + 1) | v6 & (*(_WORD *)(a2 + 8) + 1)) - 1;
      v9 = *(_QWORD *)a2;
      *(_WORD *)(a2 + 8) = (v8 | ~(v6 ^ qword_1E5DD3E8AB8) & (*(_WORD *)(a2 + 8) + 1)) - 1;
      sub_1E5DD129010(*(_QWORD *)a1, v9, *(unsigned __int16 *)(a1 + 10), v6);
    }
  }
  return v7;
}

