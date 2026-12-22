// RVA 0x389650  size 71 B  kind function
// class -
// symbol sub_1E5DCF89650  category unclassified
// body is Hex-Rays output, unmodified: 00389650.c
// RVA 0x389650  EA 0x1E5DCF89650  size 71
// name sub_1E5DCF89650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89650(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 152);
  sub_1E5DCF7CD10(v2, *(_QWORD *)(a2 + 16));
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 16) = 0;
  result = sub_1E5DCF7CD10(v2, v4);
  *(_QWORD *)(a2 + 8) = 0;
  return result;
}

