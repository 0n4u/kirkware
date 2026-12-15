// RVA 0x240ae0  size 237 B  kind function
// class -
// symbol sub_1E5DCE40AE0  category unclassified
// body is Hex-Rays output, unmodified: 00240ae0.c
// RVA 0x240AE0  EA 0x1E5DCE40AE0  size 237
// name sub_1E5DCE40AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE40AE0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  size_t v5; // rdi
  char *v6; // r14
  __int64 v7; // r8
  _OWORD *v8; // rdx
  __int128 v9; // xmm6
  float v10; // xmm1_4
  _OWORD *v11; // rcx
  __int64 v12; // rax

  if ( a1 == a2 )
    return a2;
  v4 = a1 + 2;
  if ( a1 + 2 != a2 )
  {
    v5 = 2;
    v6 = (char *)(a1 + 2);
    do
    {
      v7 = v4[1];
      v8 = v4;
      v9 = *(_OWORD *)v4;
      v10 = *(float *)(v7 + 52);
      if ( *(float *)(a1[1] + 52LL) <= v10 )
      {
        v11 = &a1[v5 - 2];
        if ( *(float *)(*(_QWORD *)&v6[v5 * 8 - 24] + 52LL) > v10 )
        {
          do
          {
            *v8 = *v11;
            v12 = *((_QWORD *)v11 - 1);
            v8 = v11--;
          }
          while ( *(float *)(v12 + 52) > *(float *)(v7 + 52) );
        }
        *v8 = v9;
      }
      else
      {
        memmove(v6, a1, v5 * 8);
        *(_OWORD *)a1 = v9;
      }
      v4 += 2;
      v5 += 2LL;
    }
    while ( v4 != a2 );
  }
  return a2;
}

