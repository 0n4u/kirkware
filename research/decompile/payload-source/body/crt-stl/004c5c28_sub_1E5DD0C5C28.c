// RVA 0x4c5c28  size 34 B  kind function
// class -
// symbol sub_1E5DD0C5C28  category crt-stl
// body is Hex-Rays output, unmodified: 004c5c28.c
// RVA 0x4C5C28  EA 0x1E5DD0C5C28  size 34
// name sub_1E5DD0C5C28
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C5C28(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  *(_BYTE *)(a2 + 56) = 1;
  *(_DWORD *)(a2 + 52) = a1;
  result = sub_1E5DD0C5B30(a1);
  *(_DWORD *)(a2 + 44) = result;
  *(_BYTE *)(a2 + 48) = 1;
  return result;
}

