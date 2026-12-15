// RVA 0x4c241c  size 41 B  kind function
// class -
// symbol sub_1E5DD0C241C  category crt-stl
// body is Hex-Rays output, unmodified: 004c241c.c
// RVA 0x4C241C  EA 0x1E5DD0C241C  size 41
// name sub_1E5DD0C241C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0C241C()
{
  __int64 v0; // rax
  unsigned int v1; // ecx

  v0 = sub_1E5DD0DE8B8();
  v1 = 214013 * *(_DWORD *)(v0 + 40) + 2531011;
  *(_DWORD *)(v0 + 40) = v1;
  return HIWORD(v1) & 0x7FFF;
}

