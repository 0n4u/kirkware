// RVA 0x267fb0  size 805 B  kind function
// class -
// symbol sub_1E5DCE67FB0  category crt-stl
// body is Hex-Rays output, unmodified: 00267fb0.c
// RVA 0x267FB0  EA 0x1E5DCE67FB0  size 805
// name sub_1E5DCE67FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE67FB0(_QWORD *a1, size_t *a2, size_t *a3)
{
  size_t *v3; // r12
  size_t *v4; // r15
  _QWORD *v5; // rsi
  size_t v6; // r8
  size_t v7; // rdx
  __int64 v8; // rdi
  size_t i; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  float v15; // xmm0_4
  unsigned __int64 v16; // rax
  float v17; // xmm2_4
  float v18; // xmm0_4
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rbp
  unsigned __int64 v26; // r12
  size_t v27; // rsi
  _QWORD *v28; // rdx
  const void *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // r9
  _QWORD *v34; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v35; // [rsp+28h] [rbp-70h]
  _QWORD *v36; // [rsp+30h] [rbp-68h]
  _QWORD *v37; // [rsp+38h] [rbp-60h]
  _QWORD *v39; // [rsp+A8h] [rbp+10h]

  if ( a2 != a3 )
  {
    v3 = a3;
    v4 = a2;
    v5 = a1;
    while ( 1 )
    {
      v6 = v4[2];
      v7 = (size_t)v4;
      if ( v4[3] > 0xF )
        v7 = *v4;
      v8 = 0xCBF29CE484222325uLL;
      for ( i = 0; i < v6; ++i )
        v8 = 0x100000001B3LL * (*(unsigned __int8 *)(v7 + i) ^ (unsigned __int64)v8);
      sub_1E5DCC10F60(v5, &v34, v4, v8);
      if ( v35 )
        goto LABEL_46;
      v10 = v5 + 1;
      v39 = v5 + 1;
      if ( v5[2] == 0x1E1E1E1E1E1E1E1LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v36 = v5 + 1;
      v37 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(136);
      v37 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)v4);
      sub_1E5DCE65650((__int64)(v11 + 6), (__int64)(v4 + 4));
      v13 = v5[7];
      v14 = v5[2] + 1LL;
      if ( v14 < 0 )
      {
        v16 = (unsigned __int64)v14 >> 1;
        v14 &= 1u;
        v15 = (float)(int)(v14 | v16) + (float)(int)(v14 | v16);
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (v13 & 0x8000000000000000uLL) != 0LL )
      {
        v14 = v5[7] & 1LL | (v13 >> 1);
        v17 = (float)(int)v14 + (float)(int)v14;
      }
      else
      {
        v17 = (float)(int)v13;
      }
      if ( (float)(v15 / v17) <= *(float *)v5 )
      {
        v24 = v34;
      }
      else
      {
        v18 = sub_1E5DD0D37F0(v14, v12);
        v19 = 0;
        if ( v18 >= 9.223372e18 )
        {
          v18 = v18 - 9.223372e18;
          if ( v18 < 9.223372e18 )
            v19 = 0x8000000000000000uLL;
        }
        v20 = v19 + (unsigned int)(int)v18;
        v21 = 8;
        if ( v20 > 8 )
          v21 = v20;
        if ( v13 < v21 )
        {
          if ( v13 >= 0x200 || (v13 *= 8LL, v13 < v21) )
            v13 = v21;
        }
        sub_1E5DCC11B60(v5, v13);
        v22 = v5[3];
        v23 = *(_QWORD **)(v22 + 16 * (v8 & v5[6]) + 8);
        v24 = (_QWORD *)*v10;
        if ( v23 != (_QWORD *)*v10 )
        {
          v25 = *(_QWORD **)(v22 + 16 * (v8 & v5[6]));
          v26 = v11[5];
          v27 = v11[4];
          while ( 1 )
          {
            v28 = v23 + 2;
            if ( v23[5] > 0xFu )
              v28 = (_QWORD *)*v28;
            v29 = v11 + 2;
            if ( v26 > 0xF )
              v29 = (const void *)v11[2];
            if ( v27 == v23[4] && (!v27 || !memcmp(v29, v28, v27)) )
            {
              v24 = (_QWORD *)*v23;
              v5 = a1;
              v10 = v39;
              v3 = a3;
              v34 = (_QWORD *)*v23;
              v35 = v23;
              goto LABEL_40;
            }
            if ( v23 == v25 )
              break;
            v23 = (_QWORD *)v23[1];
          }
          v24 = v23;
          v5 = a1;
          v10 = v39;
          v3 = a3;
        }
        v34 = v24;
        v35 = nullptr;
      }
LABEL_40:
      v37 = nullptr;
      v30 = (_QWORD *)v24[1];
      ++v5[2];
      *v11 = v24;
      v11[1] = v30;
      *v30 = v11;
      v24[1] = v11;
      v31 = 2 * (v8 & v5[6]);
      v32 = v5[3];
      v33 = *(_QWORD **)(v32 + 16 * (v8 & v5[6]));
      if ( v33 == (_QWORD *)*v10 )
        break;
      if ( v33 == v24 )
      {
        *(_QWORD *)(v32 + 16 * (v8 & v5[6])) = v11;
      }
      else if ( *(_QWORD **)(v32 + 16 * (v8 & v5[6]) + 8) == v30 )
      {
        goto LABEL_45;
      }
LABEL_46:
      v4 += 15;
      if ( v4 == v3 )
        return;
    }
    *(_QWORD *)(v32 + 16 * (v8 & v5[6])) = v11;
LABEL_45:
    *(_QWORD *)(v32 + 8 * v31 + 8) = v11;
    goto LABEL_46;
  }
}

