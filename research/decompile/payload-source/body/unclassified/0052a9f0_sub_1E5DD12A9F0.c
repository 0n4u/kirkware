// RVA 0x52a9f0  size 416 B  kind function
// class -
// symbol sub_1E5DD12A9F0  category unclassified
// body is Hex-Rays output, unmodified: 0052a9f0.c
// RVA 0x52A9F0  EA 0x1E5DD12A9F0  size 416
// name sub_1E5DD12A9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A9F0(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  unsigned __int64 i; // rax
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  __int64 v12; // r8

  if ( !a1 || !a3 )
    return 4294942464LL;
  v4 = *(unsigned __int8 *)(a1 + a2 - 1);
  if ( !(_BYTE)v4 || v4 > a2 )
    return 4294942208LL;
  v5 = a2 - v4;
  *a3 = a2 - v4;
  v6 = 0;
  for ( i = (((-(__int64)(v4 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v4 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
           - 1)
          | sub_1E5DD12BDE0((unsigned int)v4);
        v6 < v8;
        i |= (((-(__int64)((v11 >> 63) ^ qword_1E5DD3E8AB8)
              | (unsigned __int64)-(__int64)(((v11 >> 63) ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
            - 1)
           & -(__int64)((-(__int64)(v4 ^ v12 ^ qword_1E5DD3E8AB8)
                       | (unsigned __int64)-(__int64)((v4 ^ v12 ^ qword_1E5DD3E8AB8) >> 1)) >> 63) )
  {
    v9 = qword_1E5DD3E8AB8 ^ ((v6 ^ qword_1E5DD3E8AB8 ^ v5 ^ qword_1E5DD3E8AB8) >> 63);
    v10 = -(__int64)((-(__int64)v9 | (unsigned __int64)-(__int64)(v9 >> 1)) >> 63);
    v11 = (v5 ^ qword_1E5DD3E8AB8) & v10
        | ~(v10 ^ qword_1E5DD3E8AB8) & ((v6 ^ qword_1E5DD3E8AB8) - (v5 ^ qword_1E5DD3E8AB8));
    v12 = *(unsigned __int8 *)(a1 + v6++);
  }
  return (unsigned int)-(i & 0x6200);
}

