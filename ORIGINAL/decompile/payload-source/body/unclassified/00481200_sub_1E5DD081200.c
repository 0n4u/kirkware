// RVA 0x481200  size 77 B  kind function
// class -
// symbol sub_1E5DD081200  category unclassified
// body is Hex-Rays output, unmodified: 00481200.c
// RVA 0x481200  EA 0x1E5DD081200  size 77
// name sub_1E5DD081200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD081200(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 > 0x1999999999999999LL )
    return 1;
  v5 = 10 * v4;
  *(_QWORD *)(a1 + 64) = 10 * v4;
  if ( a4 < 0 )
  {
    if ( v5 < -(__int64)a4 )
      return 1;
  }
  else if ( v5 > ~(__int64)a4 )
  {
    return 1;
  }
  *(_QWORD *)(a1 + 64) = a4 + v5;
  return 0;
}

