// RVA 0x242290  size 632 B  kind function
// class -
// symbol sub_1E5DCE42290  category unclassified
// body is Hex-Rays output, unmodified: 00242290.c
// RVA 0x242290  EA 0x1E5DCE42290  size 632
// name sub_1E5DCE42290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE42290(_QWORD *a1, char *a2, __int64 a3, _OWORD *a4)
{
  _OWORD *v4; // r14
  char *v6; // r15
  _QWORD *v8; // rsi
  unsigned __int64 v9; // r15
  _QWORD *v10; // rbx
  size_t v11; // rdi
  char *v12; // r14
  __int64 v13; // r8
  _OWORD *v14; // rdx
  __int128 v15; // xmm6
  float v16; // xmm1_4
  _OWORD *v17; // rcx
  __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // rbp
  char *v21; // rdx
  _OWORD *v22; // r10
  __int64 v23; // rbp
  char *v24; // rbx
  __int64 v25; // rsi
  char *v26; // r9
  char *v27; // rsi
  _OWORD *v28; // rdi
  __int128 v29; // xmm0
  size_t v30; // rbx
  __int128 v31; // xmm0
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rdi

  v4 = a4;
  v6 = a2;
  v8 = a1;
  if ( a3 > 32 )
  {
    v9 = ((unsigned __int64)(a3 - 33) >> 5) + 1;
    do
    {
      v10 = v8 + 2;
      if ( v8 + 2 != v8 + 64 )
      {
        v11 = 2;
        v12 = (char *)(v8 + 2);
        do
        {
          v13 = v10[1];
          v14 = v10;
          v15 = *(_OWORD *)v10;
          v16 = *(float *)(v13 + 52);
          if ( *(float *)(v8[1] + 52LL) <= v16 )
          {
            v17 = &v8[v11 - 2];
            if ( *(float *)(*(_QWORD *)&v12[v11 * 8 - 24] + 52LL) > v16 )
            {
              do
              {
                *v14 = *v17;
                v18 = *((_QWORD *)v17 - 1);
                v14 = v17--;
              }
              while ( *(float *)(v18 + 52) > *(float *)(v13 + 52) );
            }
            *v14 = v15;
          }
          else
          {
            memmove(v12, v8, v11 * 8);
            *(_OWORD *)v8 = v15;
          }
          v10 += 2;
          v11 += 2LL;
        }
        while ( v10 != v8 + 64 );
      }
      v8 += 64;
      --v9;
    }
    while ( v9 );
    v4 = a4;
    v6 = a2;
  }
  result = (__int64)sub_1E5DCE40AE0(v8, v6);
  if ( a3 > 32 )
  {
    v20 = a3;
    v21 = (char *)a1;
    v22 = v4;
    while ( 1 )
    {
      v23 = v20 - 32;
      v24 = v21 + 512;
      v25 = 32;
      v26 = v21 + 512;
      if ( v23 < 32 )
        v25 = v23;
      v20 = v23 - v25;
      v27 = &v24[16 * v25];
      while ( 1 )
      {
        v28 = v22 + 1;
        if ( *(float *)(*((_QWORD *)v21 + 1) + 52LL) <= *(float *)(*((_QWORD *)v26 + 1) + 52LL) )
          break;
        v29 = *(_OWORD *)v26;
        v26 += 16;
        *v22 = v29;
        if ( v26 == v27 )
        {
          v30 = v24 - v21;
          goto LABEL_24;
        }
LABEL_22:
        ++v22;
      }
      v31 = *(_OWORD *)v21;
      v21 += 16;
      *v22 = v31;
      if ( v21 != v24 )
        goto LABEL_22;
      v21 = v26;
      v30 = v27 - v26;
LABEL_24:
      memmove(v22 + 1, v21, v30);
      v22 = (_OWORD *)((char *)v28 + v30);
      v21 = v27;
      if ( v20 <= 32 )
      {
        memmove((char *)v28 + v30, v27, v6 - v27);
        v32 = 64;
        sub_1E5DCE434F0((_DWORD)v4, (_DWORD)v4 + 16 * a3, (_DWORD)a1, 64, a3);
        result = a3 - 1;
        if ( a3 - 1 >= 128 )
        {
          v33 = result / 2;
          do
          {
            v34 = 2 * v32;
            sub_1E5DCE434F0((_DWORD)a1, (_DWORD)v6, (_DWORD)v4, v34, a3);
            v32 = 2 * v34;
            result = sub_1E5DCE434F0((_DWORD)v4, (int)v4 + 16 * (int)a3, (_DWORD)a1, v32, a3);
          }
          while ( v33 >= v32 );
        }
        return result;
      }
    }
  }
  return result;
}

