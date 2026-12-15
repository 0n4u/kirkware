// RVA 0x50ad30  size 205 B  kind function
// class -
// symbol sub_1E5DD10AD30  category unclassified
// body is Hex-Rays output, unmodified: 0050ad30.c
// RVA 0x50AD30  EA 0x1E5DD10AD30  size 205
// name sub_1E5DD10AD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10AD30(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  unsigned int v7; // esi
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  __int64 i; // rdi

  v4 = a3;
  result = sub_1E5DD108180(a1, *(unsigned __int16 *)(a2 + 10));
  v7 = result;
  if ( !(_DWORD)result )
  {
    v8 = -(__int64)((-(v4 ^ qword_1E5DD3E8AB8)
                   | (unsigned __int64)-(__int64)((v4 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63);
    *(_WORD *)(a1 + 8) = (~(v8 ^ qword_1E5DD3E8AB8) & (*(_WORD *)(a1 + 8) + 1) | v8 & (*(_WORD *)(a2 + 8) + 1)) - 1;
    sub_1E5DD128FC0(*(_QWORD *)a1, *(_QWORD *)a2, *(unsigned __int16 *)(a2 + 10), v8);
    v9 = *(unsigned __int16 *)(a2 + 10);
    for ( i = ~v8; v9 < *(unsigned __int16 *)(a1 + 10); ++v9 )
      *(_QWORD *)(*(_QWORD *)a1 + 8 * v9) &= i;
    return v7;
  }
  return result;
}

