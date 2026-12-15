// RVA 0x214830  size 632 B  kind function
// class -
// symbol sub_1E5DCE14830  category crt-stl
// body is Hex-Rays output, unmodified: 00214830.c
// RVA 0x214830  EA 0x1E5DCE14830  size 632
// name sub_1E5DCE14830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE14830(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int128 v5; // xmm1
  _DWORD *v6; // rcx
  __int64 v7; // r14
  int v8; // edi
  int v9; // r8d
  int v10; // edx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r11
  int v17; // r8d
  __int64 v18; // r10
  __int64 v19; // rdx

  result = *(__int16 *)(a2 + 3614);
  if ( !(_WORD)result )
    return result;
  v5 = *(_OWORD *)(a2 + 16 * result + 16);
  v6 = (_DWORD *)(a2 + 16LL * *(__int16 *)(a2 + 3616));
  v7 = *(_QWORD *)(a2 + 16 * result + 16);
  v8 = *(_QWORD *)(a2 + 16 * result + 24);
  v6[7] = -1;
  v6[5] = v8;
  v6[6] = DWORD1(v5);
  v6[4] = v5;
  if ( !v8 )
    goto LABEL_20;
  v9 = v8 + *(_DWORD *)(a2 + 3620);
  if ( v9 >= 999 )
  {
    v6[5] = 0;
LABEL_19:
    sub_1E5DCE13130(a1, v7, v8);
LABEL_20:
    if ( DWORD1(v5) )
    {
      sub_1E5DCE13200(a1, v7, (char *)(a2 + 2 * (SHIDWORD(v5) + 808LL)), SDWORD1(v5));
      *(_DWORD *)(a2 + 3620) -= DWORD1(v5);
    }
    result = (unsigned int)(v7 + DWORD1(v5));
    *(_DWORD *)a2 = result;
    --*(_WORD *)(a2 + 3614);
    --*(_WORD *)(a2 + 3616);
    return result;
  }
  v10 = *(_DWORD *)(a2 + 3624);
  if ( v9 <= v10 )
  {
LABEL_16:
    v16 = 2LL * *(__int16 *)(a2 + 3616);
    v17 = 0;
    *(_DWORD *)(a2 + 16LL * *(__int16 *)(a2 + 3616) + 28) = v10 - v8;
    *(_DWORD *)(a2 + 3624) -= v8;
    if ( v8 > 0 )
    {
      v18 = 2LL * (int)v7;
      do
      {
        v18 += 2;
        v19 = v17 + *(_DWORD *)(a2 + 8 * v16 + 28);
        ++v17;
        *(_WORD *)(a2 + 2 * v19 + 1616) = *(_WORD *)(v18 + *(_QWORD *)(a1 + 32) - 2);
      }
      while ( v17 < v8 );
    }
    goto LABEL_19;
  }
  while ( 1 )
  {
    result = *(unsigned __int16 *)(a2 + 3616);
    if ( (_WORD)result == 99 )
      return result;
    if ( (__int16)result <= 98 )
    {
      if ( *(int *)(a2 + 1612) >= 0 )
      {
        v11 = *(int *)(a2 + 1604);
        *(_DWORD *)(a2 + 3624) = v10 + v11;
        memmove(
          (void *)(a2 + 2 * (v10 + (int)v11 + 808LL)),
          (const void *)(a2 + 2 * (v10 + (int)v11 - v11 + 808)),
          2LL * (999 - (v10 + (int)v11)));
        v12 = *(__int16 *)(a2 + 3616);
        if ( v12 < 98 )
        {
          v13 = (int *)(a2 + 16 * v12 + 44);
          v14 = 98 - v12;
          do
          {
            if ( *v13 >= 0 )
              *v13 += v11;
            v13 += 4;
            --v14;
          }
          while ( v14 );
        }
      }
      v15 = a2 + 16LL * *(__int16 *)(a2 + 3616) + 32;
      memmove((void *)(v15 + 16), (const void *)v15, 16LL * (98 - *(__int16 *)(a2 + 3616)));
      ++*(_WORD *)(a2 + 3616);
    }
    v10 = *(_DWORD *)(a2 + 3624);
    if ( v8 + *(_DWORD *)(a2 + 3620) <= v10 )
      goto LABEL_16;
  }
}

