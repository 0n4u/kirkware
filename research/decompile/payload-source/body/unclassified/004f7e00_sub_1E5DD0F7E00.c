// RVA 0x4f7e00  size 54 B  kind function
// class -
// symbol sub_1E5DD0F7E00  category unclassified
// body is Hex-Rays output, unmodified: 004f7e00.c
// RVA 0x4F7E00  EA 0x1E5DD0F7E00  size 54
// name sub_1E5DD0F7E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0F7E00(__int64 a1)
{
  void *result; // rax

  if ( (*(_BYTE *)(a1 + 772) & 8) != 0 )
  {
    result = memmove(*(void **)(a1 + 136), *(const void **)(a1 + 144), *(int *)(a1 + 88));
    *(_DWORD *)(a1 + 772) &= ~8u;
  }
  return result;
}

