// RVA 0x5896c8  size 45 B  kind function
// class -
// symbol sub_1E5DD1896C8  category unclassified
// body is Hex-Rays output, unmodified: 005896c8.c
// RVA 0x5896C8  EA 0x1E5DD1896C8  size 45
// name sub_1E5DD1896C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1896C8(int **a1, __int64 a2)
{
  int v2; // ecx

  *(_QWORD *)(a2 + 40) = a1;
  v2 = **a1;
  *(_DWORD *)(a2 + 36) = v2;
  *(_DWORD *)(a2 + 32) = v2 == -529697949;
  return *(unsigned int *)(a2 + 32);
}

