// RVA 0x1e8b0  size 30 B  kind function
// class -
// symbol sub_1E5DCC1E8B0  category unknown
// body is Hex-Rays output, unmodified: 0001e8b0.c
// RVA 0x1E8B0  EA 0x1E5DCC1E8B0  size 30
// name sub_1E5DCC1E8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1E8B0(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 result; // rax

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
    return sub_1E5DCC20BC0(a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  *(_QWORD *)(a1 + 8) += 8LL;
  return result;
}

