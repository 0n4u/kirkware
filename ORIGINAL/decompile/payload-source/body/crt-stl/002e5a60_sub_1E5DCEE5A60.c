// RVA 0x2e5a60  size 712 B  kind function
// class -
// symbol sub_1E5DCEE5A60  category crt-stl
// body is Hex-Rays output, unmodified: 002e5a60.c
// RVA 0x2E5A60  EA 0x1E5DCEE5A60  size 712
// name sub_1E5DCEE5A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE5A60(_QWORD *a1, __int64 a2, size_t *a3)
{
  size_t *v3; // rbx
  _QWORD *v5; // rsi
  size_t v6; // r9
  __int64 v7; // rdi
  size_t i; // rdx
  _QWORD *v9; // r12
  _QWORD *v10; // r14
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rax
  float v16; // xmm2_4
  float v17; // xmm0_4
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  _QWORD *v23; // rdx
  _QWORD *v24; // r12
  unsigned __int64 v25; // r13
  size_t v26; // rsi
  _QWORD *v27; // rdx
  const void *v28; // rcx
  _QWORD *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // r9
  _QWORD *v34; // [rsp+30h] [rbp-48h] BYREF
  __int64 v35; // [rsp+38h] [rbp-40h]
  _QWORD *v37; // [rsp+90h] [rbp+18h]

  v3 = a3;
  v5 = a1;
  v6 = a3[2];
  if ( a3[3] > 0xF )
    a3 = (size_t *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v6; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10F60(a1, &v34, v3, v7);
  if ( !v35 )
  {
    v9 = v5 + 1;
    v37 = v5 + 1;
    if ( v5[2] == 0x492492492492492LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v10 = (_QWORD *)sub_1E5DD09BEE4(56);
    sub_1E5DCC0F400((__int64)(v10 + 2), (__int64)v3);
    v10[6] = 0;
    v12 = v5[7];
    v13 = v5[2] + 1LL;
    if ( v13 < 0 )
    {
      v15 = (unsigned __int64)v13 >> 1;
      v13 &= 1u;
      v14 = (float)(int)(v13 | v15) + (float)(int)(v13 | v15);
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (v12 & 0x8000000000000000uLL) != 0LL )
    {
      v13 = v5[7] & 1LL | (v12 >> 1);
      v16 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v16 = (float)(int)v12;
    }
    if ( (float)(v14 / v16) <= *(float *)v5 )
    {
      v23 = v34;
    }
    else
    {
      v17 = sub_1E5DD0D37F0(v13, v11);
      v18 = 0;
      if ( v17 >= 9.223372e18 )
      {
        v17 = v17 - 9.223372e18;
        if ( v17 < 9.223372e18 )
          v18 = 0x8000000000000000uLL;
      }
      v19 = v18 + (unsigned int)(int)v17;
      v20 = 8;
      if ( v19 > 8 )
        v20 = v19;
      if ( v12 < v20 )
      {
        if ( v12 >= 0x200 || (v12 *= 8LL, v12 < v20) )
          v12 = v20;
      }
      sub_1E5DCC11E20(v5, v12);
      v21 = v5[3];
      v22 = *(_QWORD **)(v21 + 16 * (v7 & v5[6]) + 8);
      v23 = (_QWORD *)*v9;
      if ( v22 != (_QWORD *)*v9 )
      {
        v24 = *(_QWORD **)(v21 + 16 * (v7 & v5[6]));
        v25 = v10[5];
        v26 = v10[4];
        while ( 1 )
        {
          v27 = v22 + 2;
          if ( v22[5] > 0xFu )
            v27 = (_QWORD *)*v27;
          v28 = v10 + 2;
          if ( v25 > 0xF )
            v28 = (const void *)v10[2];
          if ( v26 == v22[4] && (!v26 || !memcmp(v28, v27, v26)) )
          {
            v23 = (_QWORD *)*v22;
            v5 = a1;
            v9 = v37;
            goto LABEL_38;
          }
          if ( v22 == v24 )
            break;
          v22 = (_QWORD *)v22[1];
        }
        v23 = v22;
        v5 = a1;
        v9 = v37;
      }
    }
LABEL_38:
    v29 = (_QWORD *)v23[1];
    ++v5[2];
    *v10 = v23;
    v10[1] = v29;
    *v29 = v10;
    v23[1] = v10;
    v30 = 2 * (v7 & v5[6]);
    v31 = v5[3];
    v32 = *(_QWORD **)(v31 + 16 * (v7 & v5[6]));
    if ( v32 == (_QWORD *)*v9 )
    {
      *(_QWORD *)(v31 + 16 * (v7 & v5[6])) = v10;
LABEL_43:
      *(_QWORD *)(v31 + 8 * v30 + 8) = v10;
      goto LABEL_44;
    }
    if ( v32 == v23 )
    {
      *(_QWORD *)(v31 + 16 * (v7 & v5[6])) = v10;
    }
    else if ( *(_QWORD **)(v31 + 16 * (v7 & v5[6]) + 8) == v29 )
    {
      goto LABEL_43;
    }
LABEL_44:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v35;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

