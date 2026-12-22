// RVA 0x5898f1  size 33 B  kind function
// class -
// symbol sub_1E5DD1898F1  category unclassified
// body is Hex-Rays output, unmodified: 005898f1.c
// RVA 0x5898F1  EA 0x1E5DD1898F1  size 33
// name sub_1E5DD1898F1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1898F1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(**(_QWORD **)result + 936LL) &= ~0x10u;
  return result;
}

