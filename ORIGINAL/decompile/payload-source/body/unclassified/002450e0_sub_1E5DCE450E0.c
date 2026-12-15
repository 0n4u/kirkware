// RVA 0x2450e0  size 97 B  kind function
// class -
// symbol sub_1E5DCE450E0  category unclassified
// body is Hex-Rays output, unmodified: 002450e0.c
// RVA 0x2450E0  EA 0x1E5DCE450E0  size 97
// name sub_1E5DCE450E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE450E0(unsigned int **a1, signed int a2)
{
  unsigned int *v2; // r8
  unsigned __int64 v3; // rax

  v2 = *a1;
  v3 = ((char *)a1[1] - (char *)*a1) >> 3;
  while ( (__int64)v3 > 0 )
  {
    if ( (int)v2[2 * (v3 >> 1) + 1] >= a2 )
    {
      v3 >>= 1;
    }
    else
    {
      v2 += 2 * (v3 >> 1) + 2;
      v3 += -1LL - (v3 >> 1);
    }
  }
  if ( v2 == a1[1] || v2[1] != a2 )
    return 0xFFFFFFFFLL;
  else
    return *v2;
}

