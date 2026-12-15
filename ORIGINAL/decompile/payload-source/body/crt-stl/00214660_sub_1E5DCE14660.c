// RVA 0x214660  size 334 B  kind function
// class -
// symbol sub_1E5DCE14660  category crt-stl
// body is Hex-Rays output, unmodified: 00214660.c
// RVA 0x214660  EA 0x1E5DCE14660  size 334
// name sub_1E5DCE14660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE14660(__int64 a1, int a2)
{
  __int16 *v2; // rdi
  bool v3; // zf
  int v7; // edx
  int v8; // ecx
  int *v9; // rbx
  __int64 v10; // rbp
  int v11; // edx
  int v12; // edx
  __int16 v13; // cx
  _WORD *v14; // rdx
  __int64 v15; // rcx

  v2 = (__int16 *)(a1 + 3582);
  *(_WORD *)(a1 + 3584) = 99;
  v3 = *(_WORD *)(a1 + 3582) == 99;
  *(_DWORD *)(a1 + 3592) = 999;
  if ( v3 )
    sub_1E5DCE145B0(a1);
  if ( a2 <= 999 )
  {
    v7 = *(_DWORD *)(a1 + 3588);
    if ( v7 + a2 <= 999 )
    {
      v14 = v2;
    }
    else
    {
      do
      {
        LOWORD(v8) = *v2;
        if ( *v2 > 0 )
        {
          v9 = (int *)(a1 + 12);
          if ( *(int *)(a1 + 12) >= 0 )
          {
            v10 = *(int *)(a1 + 4);
            v11 = v7 - v10;
            *(_DWORD *)(a1 + 3588) = v11;
            memmove((void *)(a1 + 1584), (const void *)(a1 + 1584 + 2 * v10), 2LL * v11);
            LOWORD(v8) = *v2;
            v12 = 0;
            if ( *v2 > 0 )
            {
              do
              {
                if ( *v9 >= 0 )
                  *v9 -= v10;
                v8 = *v2;
                ++v12;
                v9 += 4;
              }
              while ( v12 < v8 );
            }
          }
          v13 = v8 - 1;
          *v2 = v13;
          memmove((void *)a1, (const void *)(a1 + 16), 16LL * v13);
        }
        v7 = *(_DWORD *)(a1 + 3588);
      }
      while ( v7 + a2 > 999 );
      v14 = (_WORD *)(a1 + 3582);
    }
    v15 = *v2;
    *v14 = v15 + 1;
    return a1 + 16 * v15;
  }
  else
  {
    *v2 = 0;
    *(_DWORD *)(a1 + 3588) = 0;
    return 0;
  }
}

