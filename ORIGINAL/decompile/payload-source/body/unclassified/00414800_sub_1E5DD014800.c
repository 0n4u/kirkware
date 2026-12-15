// RVA 0x414800  size 43 B  kind function
// class -
// symbol sub_1E5DD014800  category unclassified
// body is Hex-Rays output, unmodified: 00414800.c
// RVA 0x414800  EA 0x1E5DD014800  size 43
// name sub_1E5DD014800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014800(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    v3 = *(_QWORD *)a1 - v2;
    if ( v3 >= *(int *)(a1 + 16) )
      return 1;
    if ( v3 > *(_QWORD *)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = v3;
  }
  return 0;
}

