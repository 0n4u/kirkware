// RVA 0x3a9730  size 186 B  kind function
// class -
// symbol sub_1E5DCFA9730  category unclassified
// body is Hex-Rays output, unmodified: 003a9730.c
// RVA 0x3A9730  EA 0x1E5DCFA9730  size 186
// name sub_1E5DCFA9730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA9730(_QWORD *a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)a1[1];
  v2 = 0;
  v4 = v1[19];
  v5 = v1[87];
  if ( v1[15] )
  {
    v2 = sub_1E5DCF77780(v5, &v7);
    if ( !v2 )
      a1[31] = v7;
  }
  else
  {
    a1[31] = *(_QWORD *)(v5 + 120);
  }
  sub_1E5DCF76390(**(__int64 ***)(a1[31] + 240LL));
  sub_1E5DCF7CD10(v4, *(_QWORD *)(a1[31] + 240LL));
  *(_QWORD *)(a1[31] + 240LL) = 0;
  *(_QWORD *)(a1[31] + 240LL) = a1[30];
  return v2;
}

