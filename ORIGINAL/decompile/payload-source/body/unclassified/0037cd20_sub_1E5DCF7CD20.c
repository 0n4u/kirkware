// RVA 0x37cd20  size 85 B  kind function
// class -
// symbol sub_1E5DCF7CD20  category unclassified
// body is Hex-Rays output, unmodified: 0037cd20.c
// RVA 0x37CD20  EA 0x1E5DCF7CD20  size 85
// name sub_1E5DCF7CD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7CD20(__int64 a1, int a2, int *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 result; // rax
  int v7; // ecx

  if ( a2 <= 0 )
  {
    v7 = 0;
    result = 0;
    if ( a2 < 0 )
      v7 = 6;
    *a3 = v7;
  }
  else
  {
    v4 = (*(__int64 (**)(void))(a1 + 8))();
    v5 = 64;
    if ( v4 )
      v5 = 0;
    *a3 = v5;
    return v4;
  }
  return result;
}

