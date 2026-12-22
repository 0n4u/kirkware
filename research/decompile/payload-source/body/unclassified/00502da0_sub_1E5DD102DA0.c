// RVA 0x502da0  size 215 B  kind function
// class -
// symbol sub_1E5DD102DA0  category unclassified
// body is Hex-Rays output, unmodified: 00502da0.c
// RVA 0x502DA0  EA 0x1E5DD102DA0  size 215
// name sub_1E5DD102DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102DA0(unsigned __int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r14

  if ( a2 > 1 )
    return 4294967263LL;
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
    v9 = 4 - ((a1 >> 2) & 3);
  else
    v9 = 0;
  v10 = *(_QWORD *)(a1 + 8);
  v11 = v9;
  if ( v9 != v10 )
  {
    memmove((void *)(a1 + 16 + 4LL * v9), (const void *)(a1 + 4 * (v10 + 4)), 16 * (*(_DWORD *)a1 + 1));
    *(_QWORD *)(a1 + 8) = v11;
  }
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
    return sub_1E5DD1287E0(a1, a2, a3, a4);
  if ( a2 )
    return sub_1E5DD1046E0(a1, a3, a4);
  return sub_1E5DD104090(a1, a3, a4);
}

