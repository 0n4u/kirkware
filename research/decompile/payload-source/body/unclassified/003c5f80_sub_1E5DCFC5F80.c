// RVA 0x3c5f80  size 250 B  kind function
// class -
// symbol sub_1E5DCFC5F80  category unclassified
// body is Hex-Rays output, unmodified: 003c5f80.c
// RVA 0x3C5F80  EA 0x1E5DCFC5F80  size 250
// name sub_1E5DCFC5F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5F80(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rsi
  unsigned __int64 i; // rbp
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  _DWORD *v7; // r14
  unsigned __int64 j; // rbp

  v1 = *(_QWORD *)(a1 + 488);
  v2 = *(_QWORD *)(a1 + 152);
  if ( v1 )
  {
    for ( i = v1 + 24LL * *(unsigned int *)(a1 + 476); v1 < i; v1 += 24LL )
    {
      sub_1E5DCF7CD10(v2, *(_QWORD *)(v1 + 16));
      *(_QWORD *)(v1 + 16) = 0;
    }
    result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 488));
    *(_QWORD *)(a1 + 488) = 0;
  }
  v6 = *(_QWORD *)(a1 + 504);
  v7 = (_DWORD *)(a1 + 496);
  if ( v6 )
  {
    for ( j = v6 + 16LL * (unsigned int)*v7; v6 < j; v6 += 16LL )
    {
      sub_1E5DCF7CD10(v2, *(_QWORD *)(v6 + 8));
      *(_QWORD *)(v6 + 8) = 0;
    }
    result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 504));
    *(_QWORD *)(a1 + 504) = 0;
  }
  *(_QWORD *)(a1 + 476) = 0;
  *v7 = 0;
  *(_WORD *)(a1 + 472) = 0;
  return result;
}

