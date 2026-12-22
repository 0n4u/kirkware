// RVA 0x404e10  size 23 B  kind function
// class -
// symbol sub_1E5DD004E10  category unclassified
// body is Hex-Rays output, unmodified: 00404e10.c
// RVA 0x404E10  EA 0x1E5DD004E10  size 23
// name sub_1E5DD004E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004E10(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(result + 16LL * a2 + 632) = 0;
  return result;
}

