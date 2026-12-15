// RVA 0xffba0  size 585 B  kind function
// class -
// symbol sub_1E5DCCFFBA0  category unclassified
// body is Hex-Rays output, unmodified: 000ffba0.c
// RVA 0xFFBA0  EA 0x1E5DCCFFBA0  size 585
// name sub_1E5DCCFFBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFFBA0(_QWORD *a1, __int64 a2, size_t *a3, _DWORD *a4)
{
  size_t *v5; // rbx
  size_t v8; // r10
  __int64 v9; // rdi
  size_t i; // rdx
  _QWORD *v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // rcx
  float v16; // xmm1_4
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rdx
  _QWORD *v21; // r12
  size_t v22; // rsi
  _QWORD *v23; // rdx
  const void *v24; // rcx
  __int64 *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // r9
  _QWORD *v30; // [rsp+30h] [rbp-38h] BYREF
  __int64 v31; // [rsp+38h] [rbp-30h]

  v5 = a3;
  v8 = a3[2];
  if ( a3[3] > 0xF )
    a3 = (size_t *)*a3;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v8; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v9);
  sub_1E5DCC10F60(a1, &v30, v5, v9);
  if ( !v31 )
  {
    v11 = a1 + 1;
    if ( a1[2] == 0x492492492492492LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = sub_1E5DD09BEE4(56);
    sub_1E5DCC0F400(v12 + 16, (__int64)v5);
    *(_DWORD *)(v12 + 48) = *a4;
    v13 = a1[2] + 1LL;
    if ( v13 < 0 )
      v14 = (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1))
          + (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = a1[7];
    if ( v15 < 0 )
    {
      v17 = a1[7] & 1LL | ((unsigned __int64)v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) <= *(float *)a1 )
    {
      v20 = v30;
    }
    else
    {
      sub_1E5DCC116B0((__int64)a1);
      v18 = a1[3];
      v19 = *(_QWORD **)(v18 + 16 * (v9 & a1[6]) + 8);
      v20 = (_QWORD *)*v11;
      if ( v19 != (_QWORD *)*v11 )
      {
        v21 = *(_QWORD **)(v18 + 16 * (v9 & a1[6]));
        v22 = *(_QWORD *)(v12 + 32);
        while ( 1 )
        {
          v23 = v19 + 2;
          if ( v19[5] > 0xFu )
            v23 = (_QWORD *)*v23;
          v24 = (const void *)(v12 + 16);
          if ( *(_QWORD *)(v12 + 40) > 0xFu )
            v24 = *(const void **)(v12 + 16);
          if ( v22 == v19[4] && (!v22 || !memcmp(v24, v23, v22)) )
          {
            v20 = (_QWORD *)*v19;
            v11 = a1 + 1;
            goto LABEL_29;
          }
          if ( v19 == v21 )
            break;
          v19 = (_QWORD *)v19[1];
        }
        v20 = v19;
        v11 = a1 + 1;
      }
    }
LABEL_29:
    v25 = (__int64 *)v20[1];
    ++a1[2];
    *(_QWORD *)v12 = v20;
    *(_QWORD *)(v12 + 8) = v25;
    *v25 = v12;
    v20[1] = v12;
    v26 = 2 * (v9 & a1[6]);
    v27 = a1[3];
    v28 = *(_QWORD **)(v27 + 16 * (v9 & a1[6]));
    if ( v28 == (_QWORD *)*v11 )
    {
      *(_QWORD *)(v27 + 16 * (v9 & a1[6])) = v12;
LABEL_34:
      *(_QWORD *)(v27 + 8 * v26 + 8) = v12;
      goto LABEL_35;
    }
    if ( v28 == v20 )
    {
      *(_QWORD *)(v27 + 16 * (v9 & a1[6])) = v12;
    }
    else if ( *(__int64 **)(v27 + 16 * (v9 & a1[6]) + 8) == v25 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v31;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

