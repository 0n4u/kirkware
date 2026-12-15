// RVA 0x3a2eb0  size 209 B  kind function
// class -
// symbol sub_1E5DCFA2EB0  category unclassified
// body is Hex-Rays output, unmodified: 003a2eb0.c
// RVA 0x3A2EB0  EA 0x1E5DCFA2EB0  size 209
// name sub_1E5DCFA2EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA2EB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rsi
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 result; // rax

  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 656);
    if ( v3 )
    {
      v5 = *(_QWORD *)(v3 + 48);
      v6 = (_QWORD *)(a2 + 696);
      if ( *v6 )
        sub_1E5DCF7AA80(v3, v6);
      sub_1E5DCF7CD10(v5, *(_QWORD *)(a2 + 688));
      *(_OWORD *)(a2 + 656) = 0;
      *(_OWORD *)(a2 + 672) = 0;
      *(_OWORD *)(a2 + 688) = 0;
    }
    sub_1E5DCF7CD10(a1, *(_QWORD *)(a2 + 704));
    v7 = *(_QWORD *)(a2 + 592);
    *(_QWORD *)(a2 + 704) = 0;
    sub_1E5DCF7CD10(a1, v7);
    v8 = *(_QWORD *)(a2 + 608);
    *(_QWORD *)(a2 + 592) = 0;
    sub_1E5DCF7CD10(a1, v8);
    v9 = *(_QWORD *)(a2 + 632);
    *(_QWORD *)(a2 + 608) = 0;
    result = sub_1E5DCF7CD10(a1, v9);
    *(_QWORD *)(a2 + 632) = 0;
  }
  return result;
}

