// RVA 0x33b8e0  size 648 B  kind function
// class -
// symbol sub_1E5DCF3B8E0  category unclassified
// body is Hex-Rays output, unmodified: 0033b8e0.c
// RVA 0x33B8E0  EA 0x1E5DCF3B8E0  size 648
// name sub_1E5DCF3B8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3B8E0(float *a1, __int64 a2, size_t *a3, __int64 a4)
{
  size_t *v5; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  unsigned __int64 i; // rcx
  __int64 v11; // r14
  __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // r13
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  _QWORD *v20; // r13
  size_t v21; // rsi
  _QWORD *v22; // rdx
  const void *v23; // rcx
  __int64 *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // r9
  _QWORD *v29; // [rsp+30h] [rbp-38h] BYREF
  __int64 v30; // [rsp+38h] [rbp-30h]

  v5 = a3;
  v8 = a3[2];
  if ( a3[3] > 0xF )
    a3 = (size_t *)*a3;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v8; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v9);
  sub_1E5DCC10F60(a1, &v29, v5, v9);
  if ( !v30 )
  {
    if ( *((_QWORD *)a1 + 2) == 0x333333333333333LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v11 = sub_1E5DD09BEE4(80);
    *(_OWORD *)(v11 + 16) = 0;
    *(_QWORD *)(v11 + 32) = 0;
    *(_QWORD *)(v11 + 40) = 0;
    *(_OWORD *)(v11 + 16) = *(_OWORD *)v5;
    *(_OWORD *)(v11 + 32) = *((_OWORD *)v5 + 1);
    v5[3] = 15;
    *(_BYTE *)v5 = 0;
    v5[2] = 0;
    *(_OWORD *)(v11 + 48) = 0;
    *(_QWORD *)(v11 + 64) = 0;
    *(_QWORD *)(v11 + 72) = 0;
    *(_OWORD *)(v11 + 48) = *(_OWORD *)a4;
    *(_OWORD *)(v11 + 64) = *(_OWORD *)(a4 + 16);
    *(_BYTE *)a4 = 0;
    *(_QWORD *)(a4 + 16) = 0;
    *(_QWORD *)(a4 + 24) = 15;
    v12 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v12 < 0 )
      v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
    else
      v13 = (float)(int)v12;
    v14 = *((_QWORD *)a1 + 7);
    if ( v14 < 0 )
    {
      v16 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v14 >> 1);
      v15 = (float)(int)v16 + (float)(int)v16;
    }
    else
    {
      v15 = (float)(int)v14;
    }
    if ( (float)(v13 / v15) <= *a1 )
    {
      v19 = v29;
    }
    else
    {
      sub_1E5DCC116B0((__int64)a1);
      v17 = *((_QWORD *)a1 + 3);
      v18 = *(_QWORD **)(v17 + 16 * (v9 & *((_QWORD *)a1 + 6)) + 8);
      v19 = *((_QWORD **)a1 + 1);
      if ( v18 != v19 )
      {
        v20 = *(_QWORD **)(v17 + 16 * (v9 & *((_QWORD *)a1 + 6)));
        v21 = *(_QWORD *)(v11 + 32);
        while ( 1 )
        {
          v22 = v18 + 2;
          if ( v18[5] > 0xFu )
            v22 = (_QWORD *)*v22;
          v23 = (const void *)(v11 + 16);
          if ( *(_QWORD *)(v11 + 40) > 0xFu )
            v23 = *(const void **)(v11 + 16);
          if ( v21 == v18[4] && (!v21 || !memcmp(v23, v22, v21)) )
          {
            v19 = (_QWORD *)*v18;
            goto LABEL_29;
          }
          if ( v18 == v20 )
            break;
          v18 = (_QWORD *)v18[1];
        }
        v19 = v18;
      }
    }
LABEL_29:
    v24 = (__int64 *)v19[1];
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v11 = v19;
    *(_QWORD *)(v11 + 8) = v24;
    *v24 = v11;
    v19[1] = v11;
    v25 = 2 * (v9 & *((_QWORD *)a1 + 6));
    v26 = *((_QWORD *)a1 + 3);
    v27 = *(_QWORD **)(v26 + 16 * (v9 & *((_QWORD *)a1 + 6)));
    if ( v27 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v26 + 16 * (v9 & *((_QWORD *)a1 + 6))) = v11;
LABEL_34:
      *(_QWORD *)(v26 + 8 * v25 + 8) = v11;
      goto LABEL_35;
    }
    if ( v27 == v19 )
    {
      *(_QWORD *)(v26 + 16 * (v9 & *((_QWORD *)a1 + 6))) = v11;
    }
    else if ( *(__int64 **)(v26 + 16 * (v9 & *((_QWORD *)a1 + 6)) + 8) == v24 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v30;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

