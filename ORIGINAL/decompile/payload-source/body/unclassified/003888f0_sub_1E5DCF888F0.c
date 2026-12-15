// RVA 0x3888f0  size 45 B  kind function
// class -
// symbol sub_1E5DCF888F0  category unclassified
// body is Hex-Rays output, unmodified: 003888f0.c
// RVA 0x3888F0  EA 0x1E5DCF888F0  size 45
// name sub_1E5DCF888F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF888F0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DCF7CD10(*(_QWORD *)(a1 + 152), *(_QWORD *)(a1 + 1016));
  *(_QWORD *)(a1 + 1016) = 0;
  return result;
}

