// RVA 0x52a8d0  size 286 B  kind function
// class -
// symbol sub_1E5DD12A8D0  category unclassified
// body is Hex-Rays output, unmodified: 0052a8d0.c
// RVA 0x52A8D0  EA 0x1E5DD12A8D0  size 286
// name sub_1E5DD12A8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A8D0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r9

  if ( !a1 || !a3 )
    return 4294942464LL;
  v3 = ~qword_1E5DD3E8AB8;
  v4 = ~qword_1E5DD3E8AB8;
  v5 = a2 - 1;
  for ( *a3 = 0; v5 >= 0; --v5 )
  {
    v6 = v3
       & -(__int64)((-(__int64)(*(unsigned __int8 *)(a1 + v5) ^ (unsigned __int64)qword_1E5DD3E8AB8)
                   | (unsigned __int64)-(__int64)((*(unsigned __int8 *)(a1 + v5) ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63);
    v3 &= ((-(__int64)(*(unsigned __int8 *)(a1 + v5) ^ (unsigned __int64)qword_1E5DD3E8AB8)
          | (unsigned __int64)-(__int64)((*(unsigned __int8 *)(a1 + v5) ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63)
        - 1;
    *a3 = v5 & v6 | ~(v6 ^ qword_1E5DD3E8AB8) & *a3;
    v4 = v4 & ~(v6 ^ qword_1E5DD3E8AB8)
       | v6
       & -(__int64)((-(__int64)(*(unsigned __int8 *)(a1 + v5) ^ (unsigned __int64)qword_1E5DD3E8AB8 ^ 0x80)
                   | (unsigned __int64)-(__int64)((*(unsigned __int8 *)(a1 + v5)
                                                 ^ (unsigned __int64)qword_1E5DD3E8AB8
                                                 ^ 0x80) >> 1)) >> 63);
  }
  return (unsigned int)-(v4 & 0x6200);
}

