// RVA 0x3a6550  size 124 B  kind function
// class -
// symbol sub_1E5DCFA6550  category unclassified
// body is Hex-Rays output, unmodified: 003a6550.c
// RVA 0x3A6550  EA 0x1E5DCFA6550  size 124
// name sub_1E5DCFA6550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6550(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = **(_QWORD **)(a1 + 288);
  sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 256));
  v3 = *(_QWORD *)(a1 + 280);
  *(_QWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  result = sub_1E5DCF7CD10(v2, v3);
  *(_QWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 288) = 0;
  *(_BYTE *)(a1 + 296) = 0;
  return result;
}

