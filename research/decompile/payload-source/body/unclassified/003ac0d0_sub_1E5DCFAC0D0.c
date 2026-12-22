// RVA 0x3ac0d0  size 126 B  kind function
// class -
// symbol sub_1E5DCFAC0D0  category unclassified
// body is Hex-Rays output, unmodified: 003ac0d0.c
// RVA 0x3AC0D0  EA 0x1E5DCFAC0D0  size 126
// name sub_1E5DCFAC0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC0D0(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = a1[27];
  v3 = a1[19];
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 160) )
      sub_1E5DCF7AA80(a1[20], (_QWORD *)(v1 + 160));
    sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 176));
    *(_QWORD *)(v1 + 176) = 0;
    result = sub_1E5DCF7CD10(v3, v1);
    a1[27] = 0;
  }
  return result;
}

