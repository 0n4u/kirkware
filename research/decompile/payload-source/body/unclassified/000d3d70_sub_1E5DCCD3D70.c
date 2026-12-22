// RVA 0xd3d70  size 687 B  kind function
// class -
// symbol sub_1E5DCCD3D70  category unclassified
// body is Hex-Rays output, unmodified: 000d3d70.c
// RVA 0xD3D70  EA 0x1E5DCCD3D70  size 687
// name sub_1E5DCCD3D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD3D70(_QWORD *a1, size_t *a2, size_t *a3)
{
  size_t *v3; // rbx
  size_t *v4; // r14
  _QWORD *v5; // rsi
  size_t v6; // r8
  size_t v7; // rdx
  __int64 v8; // rdi
  size_t i; // rcx
  _QWORD *v10; // r12
  _QWORD *v11; // rbp
  __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  _QWORD *v20; // r12
  unsigned __int64 v21; // r13
  size_t v22; // rsi
  _QWORD *v23; // rdx
  const void *v24; // rcx
  _QWORD *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // r9
  _QWORD *v29; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v30; // [rsp+28h] [rbp-60h]
  _QWORD *v31; // [rsp+30h] [rbp-58h]
  _QWORD *v32; // [rsp+38h] [rbp-50h]
  _QWORD *v34; // [rsp+98h] [rbp+10h]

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
      sub_1E5DCC10F60(v5, &v29, v4, v8);
      if ( v30 )
        goto LABEL_37;
      v10 = v5 + 1;
      v34 = v5 + 1;
      if ( v5[2] == 0x333333333333333LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v31 = v5 + 1;
      v32 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(80);
      v32 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)v4);
      sub_1E5DCC0F400((__int64)(v11 + 6), (__int64)(v4 + 4));
      v12 = v5[2] + 1LL;
      v13 = v12 < 0
          ? (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          : (float)(int)v12;
      v14 = v5[7];
      if ( v14 < 0 )
      {
        v16 = v5[7] & 1LL | ((unsigned __int64)v14 >> 1);
        v15 = (float)(int)v16 + (float)(int)v16;
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (float)(v13 / v15) <= *(float *)v5 )
      {
        v19 = v29;
      }
      else
      {
        sub_1E5DCC116B0((__int64)v5);
        v17 = v5[3];
        v18 = *(_QWORD **)(v17 + 16 * (v8 & v5[6]) + 8);
        v19 = (_QWORD *)*v10;
        if ( v18 != (_QWORD *)*v10 )
        {
          v20 = *(_QWORD **)(v17 + 16 * (v8 & v5[6]));
          v21 = v11[5];
          v22 = v11[4];
          while ( 1 )
          {
            v23 = v18 + 2;
            if ( v18[5] > 0xFu )
              v23 = (_QWORD *)*v23;
            v24 = v11 + 2;
            if ( v21 > 0xF )
              v24 = (const void *)v11[2];
            if ( v22 == v18[4] && (!v22 || !memcmp(v24, v23, v22)) )
            {
              v19 = (_QWORD *)*v18;
              v5 = a1;
              v10 = v34;
              v29 = (_QWORD *)*v18;
              v30 = v18;
              v3 = a3;
              goto LABEL_31;
            }
            if ( v18 == v20 )
              break;
            v18 = (_QWORD *)v18[1];
          }
          v19 = v18;
          v5 = a1;
          v10 = v34;
        }
        v29 = v19;
        v30 = nullptr;
        v3 = a3;
      }
LABEL_31:
      v32 = nullptr;
      v25 = (_QWORD *)v19[1];
      ++v5[2];
      *v11 = v19;
      v11[1] = v25;
      *v25 = v11;
      v19[1] = v11;
      v26 = 2 * (v8 & v5[6]);
      v27 = v5[3];
      v28 = *(_QWORD **)(v27 + 16 * (v8 & v5[6]));
      if ( v28 == (_QWORD *)*v10 )
        break;
      if ( v28 == v19 )
      {
        *(_QWORD *)(v27 + 16 * (v8 & v5[6])) = v11;
      }
      else if ( *(_QWORD **)(v27 + 16 * (v8 & v5[6]) + 8) == v25 )
      {
        goto LABEL_36;
      }
LABEL_37:
      v4 += 8;
      if ( v4 == v3 )
        return;
    }
    *(_QWORD *)(v27 + 16 * (v8 & v5[6])) = v11;
LABEL_36:
    *(_QWORD *)(v27 + 8 * v26 + 8) = v11;
    goto LABEL_37;
  }
}

