// RVA 0x242290  EA 0x1E5DCE42290  size 632
// name sub_1E5DCE42290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE42290(_QWORD *Src, char *a2, __int64 a3, _OWORD *a4, char a5)
{
  _OWORD *v5; // r14
  char *v7; // r15
  _QWORD *v9; // rsi
  unsigned __int64 v10; // r15
  _QWORD *v11; // rbx
  size_t v12; // rdi
  char *v13; // r14
  __int64 v14; // r8
  _OWORD *v15; // rdx
  __int128 v16; // xmm6
  float v17; // xmm1_4
  _OWORD *v18; // rcx
  __int64 v19; // rax
  __int64 result; // rax
  __int64 v21; // rbp
  char *v22; // rdx
  _OWORD *v23; // r10
  __int64 v24; // rbp
  char *v25; // rbx
  __int64 v26; // rsi
  char *v27; // r9
  char *v28; // rsi
  _OWORD *v29; // rdi
  __int128 v30; // xmm0
  size_t v31; // rbx
  __int128 v32; // xmm0
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // rdi
  int v37; // [rsp+28h] [rbp-50h]
  int v38; // [rsp+28h] [rbp-50h]

  v5 = a4;
  v7 = a2;
  v9 = Src;
  if ( a3 > 32 )
  {
    v10 = ((unsigned __int64)(a3 - 33) >> 5) + 1;
    do
    {
      v11 = v9 + 2;
      if ( v9 + 2 != v9 + 64 )
      {
        v12 = 2;
        v13 = (char *)(v9 + 2);
        do
        {
          v14 = v11[1];
          v15 = v11;
          v16 = *(_OWORD *)v11;
          v17 = *(float *)(v14 + 52);
          if ( *(float *)(v9[1] + 52LL) <= v17 )
          {
            v18 = &v9[v12 - 2];
            if ( *(float *)(*(_QWORD *)&v13[v12 * 8 - 24] + 52LL) > v17 )
            {
              do
              {
                *v15 = *v18;
                v19 = *((_QWORD *)v18 - 1);
                v15 = v18--;
              }
              while ( *(float *)(v19 + 52) > *(float *)(v14 + 52) );
            }
            *v15 = v16;
          }
          else
          {
            memcpy(v13, v9, v12 * 8);
            *(_OWORD *)v9 = v16;
          }
          v11 += 2;
          v12 += 2LL;
        }
        while ( v11 != v9 + 64 );
      }
      v9 += 64;
      --v10;
    }
    while ( v10 );
    v5 = a4;
    v7 = a2;
  }
  result = (__int64)sub_1E5DCE40AE0((char *)v9, v7);
  if ( a3 > 32 )
  {
    v21 = a3;
    v22 = (char *)Src;
    v23 = v5;
    while ( 1 )
    {
      v24 = v21 - 32;
      v25 = v22 + 512;
      v26 = 32;
      v27 = v22 + 512;
      if ( v24 < 32 )
        v26 = v24;
      v21 = v24 - v26;
      v28 = &v25[16 * v26];
      while ( 1 )
      {
        v29 = v23 + 1;
        if ( *(float *)(*((_QWORD *)v22 + 1) + 52LL) <= *(float *)(*((_QWORD *)v27 + 1) + 52LL) )
          break;
        v30 = *(_OWORD *)v27;
        v27 += 16;
        *v23 = v30;
        if ( v27 == v28 )
        {
          v31 = v25 - v22;
          goto LABEL_24;
        }
LABEL_22:
        ++v23;
      }
      v32 = *(_OWORD *)v22;
      v22 += 16;
      *v23 = v32;
      if ( v22 != v25 )
        goto LABEL_22;
      v22 = v27;
      v31 = v28 - v27;
LABEL_24:
      memcpy(v23 + 1, v22, v31);
      v23 = (_OWORD *)((char *)v29 + v31);
      v22 = v28;
      if ( v21 <= 32 )
      {
        memcpy((char *)v29 + v31, v28, v7 - v28);
        v33 = 64;
        sub_1E5DCE434F0(v5, &v5[a3], Src, 64, a3, a5);
        result = a3 - 1;
        if ( a3 - 1 >= 128 )
        {
          v34 = result / 2;
          do
          {
            v35 = 2 * v33;
            LOBYTE(v37) = a5;
            sub_1E5DCE434F0(Src, v7, v5, v35, a3, v37);
            v33 = 2 * v35;
            LOBYTE(v38) = a5;
            result = sub_1E5DCE434F0(v5, &v5[a3], Src, v33, a3, v38);
          }
          while ( v34 >= v33 );
        }
        return result;
      }
    }
  }
  return result;
}

