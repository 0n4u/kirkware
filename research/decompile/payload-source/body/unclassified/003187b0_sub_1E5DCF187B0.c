// RVA 0x3187b0  size 110 B  kind function
// class -
// symbol sub_1E5DCF187B0  category unclassified
// body is Hex-Rays output, unmodified: 003187b0.c
// RVA 0x3187B0  EA 0x1E5DCF187B0  size 110
// name sub_1E5DCF187B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF187B0(int ***a1, int a2)
{
  __int64 v4; // rax
  int **v5; // r8
  int *v6; // rdx
  int *v7; // rax
  int i; // ecx

  if ( a2 < 0 )
    return 0xFFFFFFFFLL;
  v4 = sub_1E5DD09F6B0(**a1, (*a1)[1], (unsigned int)a2);
  v5 = *a1;
  v6 = (*a1)[1];
  if ( (int *)v4 != v6 )
    return 0xFFFFFFFFLL;
  v7 = *v5;
  for ( i = 0; v7 != v6; ++v7 )
  {
    if ( *v7 >= a2 )
      break;
    ++i;
  }
  return (unsigned int)(a2 - i);
}

