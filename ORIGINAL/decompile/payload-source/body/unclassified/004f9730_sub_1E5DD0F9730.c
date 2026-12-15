// RVA 0x4f9730  size 51 B  kind function
// class -
// symbol sub_1E5DD0F9730  category unclassified
// body is Hex-Rays output, unmodified: 004f9730.c
// RVA 0x4F9730  EA 0x1E5DD0F9730  size 51
// name sub_1E5DD0F9730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9730(_DWORD *a1)
{
  __int64 result; // rax

  memset(a1, 0, 0x158u);
  result = sub_1E5DD1033D0(a1 + 10);
  a1[4] = -1;
  a1[8] = 10000;
  return result;
}

