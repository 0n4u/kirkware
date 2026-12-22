// RVA 0x35eda0  size 161 B  kind function
// class -
// symbol sub_1E5DCF5EDA0  category unclassified
// body is Hex-Rays output, unmodified: 0035eda0.c
// RVA 0x35EDA0  EA 0x1E5DCF5EDA0  size 161
// name sub_1E5DCF5EDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5EDA0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(v3 + 224) = *a2;
  sub_1E5DCF5E5E0(v3 + 232, (__int64)(a2 + 1));
  if ( *(_BYTE *)(a1 + 385) )
    return sub_1E5DCF61FB0(*(_QWORD *)(a1 + 272) + 368LL, *(_QWORD *)(a1 + 272) + 224LL);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 20219, sub_1E5DCF5DF10);
  sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10057, *(_QWORD *)(a1 + 272) + 224LL);
  return sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 43, 0);
}

