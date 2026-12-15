// RVA 0x2e500  size 81 B  kind function
// class -
// symbol sub_1E5DCC2E500  category crt-stl
// body is Hex-Rays output, unmodified: 0002e500.c
// RVA 0x2E500  EA 0x1E5DCC2E500  size 81
// name sub_1E5DCC2E500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC2E500(const void *a1, size_t a2, const void *a3, size_t a4)
{
  size_t v5; // r8
  int result; // eax

  v5 = a2;
  if ( a4 < a2 )
    v5 = a4;
  result = memcmp(a1, a3, v5);
  if ( !result )
  {
    if ( a2 >= a4 )
      return a2 > a4;
    else
      return -1;
  }
  return result;
}

