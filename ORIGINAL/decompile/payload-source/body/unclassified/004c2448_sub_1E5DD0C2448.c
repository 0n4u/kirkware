// RVA 0x4c2448  size 22 B  kind function
// class -
// symbol sub_1E5DD0C2448  category unclassified
// body is Hex-Rays output, unmodified: 004c2448.c
// RVA 0x4C2448  EA 0x1E5DD0C2448  size 22
// name sub_1E5DD0C2448
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C2448(int a1)
{
  __int64 result; // rax

  result = sub_1E5DD0DE8B8();
  *(_DWORD *)(result + 40) = a1;
  return result;
}

