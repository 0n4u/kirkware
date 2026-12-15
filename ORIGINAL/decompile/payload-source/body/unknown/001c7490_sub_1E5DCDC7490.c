// RVA 0x1c7490  size 113 B  kind function
// class -
// symbol sub_1E5DCDC7490  category unknown
// body is Hex-Rays output, unmodified: 001c7490.c
// RVA 0x1C7490  EA 0x1E5DCDC7490  size 113
// name sub_1E5DCDC7490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC7490(int *a1, unsigned int a2)
{
  unsigned __int64 v2; // rax
  _DWORD *v3; // r8

  v2 = *a1;
  v3 = *((_DWORD **)a1 + 1);
  if ( *a1 )
  {
    do
    {
      if ( v3[4 * (v2 >> 1)] >= a2 )
      {
        v2 >>= 1;
      }
      else
      {
        v3 += 4 * (v2 >> 1) + 4;
        v2 += -1LL - (v2 >> 1);
      }
    }
    while ( v2 );
  }
  if ( v3 == (_DWORD *)(*((_QWORD *)a1 + 1) + 16LL * *a1) || *v3 != a2 )
    return 0;
  else
    return (unsigned int)v3[2];
}

