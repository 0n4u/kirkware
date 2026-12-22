// RVA 0x3e9670  size 92 B  kind function
// class -
// symbol sub_1E5DCFE9670  category unclassified
// body is Hex-Rays output, unmodified: 003e9670.c
// RVA 0x3E9670  EA 0x1E5DCFE9670  size 92
// name sub_1E5DCFE9670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFE9670(const void *a1, size_t a2)
{
  _BYTE *result; // rax
  _BYTE *v5; // rbx

  result = (_BYTE *)off_1E5DD2F6D98(a2 + 1);
  v5 = result;
  if ( result )
  {
    memmove(result, a1, a2);
    v5[a2] = 0;
    return v5;
  }
  return result;
}

