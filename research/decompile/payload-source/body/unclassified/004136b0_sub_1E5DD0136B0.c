// RVA 0x4136b0  size 116 B  kind function
// class -
// symbol sub_1E5DD0136B0  category unclassified
// body is Hex-Rays output, unmodified: 004136b0.c
// RVA 0x4136B0  EA 0x1E5DD0136B0  size 116
// name sub_1E5DD0136B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0136B0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rbx

  if ( *(_QWORD *)(a1 + 248) )
    sub_1E5DCFF7940(a1, 3, 2);
  result = sub_1E5DD014650(a1, a2, a3);
  v7 = result;
  if ( result )
    ++*(_QWORD *)(result + 16);
  if ( *(_QWORD *)(a1 + 248) )
  {
    sub_1E5DCFF7980(a1, 3);
    return v7;
  }
  return result;
}

