// RVA 0x4c5c00  size 37 B  kind function
// class -
// symbol sub_1E5DD0C5C00  category crt-stl
// body is Hex-Rays output, unmodified: 004c5c00.c
// RVA 0x4C5C00  EA 0x1E5DD0C5C00  size 37
// name sub_1E5DD0C5C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD0C5C00(unsigned int a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *result; // rax

  *(_DWORD *)sub_1E5DD0C5C4C() = a1;
  v2 = sub_1E5DD0C5B30(a1);
  result = (_DWORD *)sub_1E5DD0C5C70(v4, v3, v5, v6);
  *result = v2;
  return result;
}

