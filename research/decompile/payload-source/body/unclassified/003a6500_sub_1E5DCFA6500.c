// RVA 0x3a6500  size 80 B  kind function
// class -
// symbol sub_1E5DCFA6500  category unclassified
// body is Hex-Rays output, unmodified: 003a6500.c
// RVA 0x3A6500  EA 0x1E5DCFA6500  size 80
// name sub_1E5DCFA6500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6500(__int64 a1)
{
  __int64 v2; // rcx

  v2 = **(_QWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 288) = v2;
  sub_1E5DCF76510(v2);
  return 0;
}

