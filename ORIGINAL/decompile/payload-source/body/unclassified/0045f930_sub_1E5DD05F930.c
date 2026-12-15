// RVA 0x45f930  size 159 B  kind function
// class -
// symbol sub_1E5DD05F930  category unclassified
// body is Hex-Rays output, unmodified: 0045f930.c
// RVA 0x45F930  EA 0x1E5DD05F930  size 159
// name sub_1E5DD05F930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F930(void *a1, size_t *a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  size_t v7; // rdi
  const void *v8; // rbp

  if ( a4 < 0x40 )
  {
LABEL_6:
    if ( a2 )
      *a2 = 0;
    return 0xFFFFFFFFLL;
  }
  v7 = a4 - 64;
  v8 = (const void *)(a3 + 64);
  if ( (unsigned int)sub_1E5DD05F9D0(a3, a3 + 64, v7, a5) )
  {
    if ( a1 )
      memset(a1, 0, v7);
    goto LABEL_6;
  }
  if ( a2 )
    *a2 = v7;
  if ( a1 )
    memmove(a1, v8, v7);
  return 0;
}

