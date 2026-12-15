// RVA 0x420ad0  size 58 B  kind function
// class -
// symbol sub_1E5DD020AD0  category unclassified
// body is Hex-Rays output, unmodified: 00420ad0.c
// RVA 0x420AD0  EA 0x1E5DD020AD0  size 58
// name sub_1E5DD020AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020AD0(__int64 a1, bool *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  result = sub_1E5DD03E790(a1, v2 + 1688, 0, 0);
  *a2 = *(_BYTE *)(v2 + 1958) == 0;
  return result;
}

