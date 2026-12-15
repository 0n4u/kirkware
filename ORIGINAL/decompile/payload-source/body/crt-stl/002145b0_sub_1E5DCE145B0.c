// RVA 0x2145b0  size 175 B  kind function
// class -
// symbol sub_1E5DCE145B0  category crt-stl
// body is Hex-Rays output, unmodified: 002145b0.c
// RVA 0x2145B0  EA 0x1E5DCE145B0  size 175
// name sub_1E5DCE145B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE145B0(__int64 a1)
{
  int v1; // edx
  int *v3; // rbx
  __int64 v4; // rsi
  int v5; // ecx
  __int16 v6; // dx

  LOWORD(v1) = *(_WORD *)(a1 + 3582);
  if ( (__int16)v1 > 0 )
  {
    v3 = (int *)(a1 + 12);
    if ( *(int *)(a1 + 12) >= 0 )
    {
      v4 = *(int *)(a1 + 4);
      *(_DWORD *)(a1 + 3588) -= v4;
      memmove((void *)(a1 + 1584), (const void *)(a1 + 1584 + 2 * v4), 2LL * *(int *)(a1 + 3588));
      LOWORD(v1) = *(_WORD *)(a1 + 3582);
      v5 = 0;
      if ( (__int16)v1 > 0 )
      {
        do
        {
          if ( *v3 >= 0 )
            *v3 -= v4;
          v1 = *(__int16 *)(a1 + 3582);
          ++v5;
          v3 += 4;
        }
        while ( v5 < v1 );
      }
    }
    v6 = v1 - 1;
    *(_WORD *)(a1 + 3582) = v6;
    memmove((void *)a1, (const void *)(a1 + 16), 16LL * v6);
  }
}

