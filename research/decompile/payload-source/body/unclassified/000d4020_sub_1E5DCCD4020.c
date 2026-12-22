// RVA 0xd4020  size 647 B  kind function
// class -
// symbol sub_1E5DCCD4020  category unclassified
// body is Hex-Rays output, unmodified: 000d4020.c
// RVA 0xD4020  EA 0x1E5DCCD4020  size 647
// name sub_1E5DCCD4020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD4020(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  unsigned __int64 v6; // r8
  size_t v7; // rdx
  __int64 v8; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  _QWORD *v20; // r12
  size_t v21; // rsi
  _QWORD *v22; // rdx
  const void *v23; // rcx
  __int64 *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // r9
  _QWORD *v28; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v29; // [rsp+28h] [rbp-40h]
  _QWORD *v30; // [rsp+30h] [rbp-38h]
  __int64 v31; // [rsp+38h] [rbp-30h]

  if ( a2 != a3 )
  {
    v3 = a3;
    v4 = a2;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v4 + 16);
      v7 = v4;
      if ( *(_QWORD *)(v4 + 24) > 0xFu )
        v7 = *(_QWORD *)v4;
      v8 = 0xCBF29CE484222325uLL;
      for ( i = 0; i < v6; ++i )
        v8 = 0x100000001B3LL * (*(unsigned __int8 *)(v7 + i) ^ (unsigned __int64)v8);
      sub_1E5DCC10F60(a1, &v28, (size_t *)v4, v8);
      if ( v29 )
        goto LABEL_37;
      v10 = a1 + 1;
      if ( a1[2] == 0x492492492492492LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v30 = a1 + 1;
      v31 = 0;
      v11 = sub_1E5DD09BEE4(56);
      v31 = v11;
      sub_1E5DCC0F400(v11 + 16, v4);
      *(_DWORD *)(v11 + 48) = *(_DWORD *)(v4 + 32);
      v12 = a1[2] + 1LL;
      v13 = v12 < 0
          ? (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          : (float)(int)v12;
      v14 = a1[7];
      if ( v14 < 0 )
      {
        v16 = a1[7] & 1LL | ((unsigned __int64)v14 >> 1);
        v15 = (float)(int)v16 + (float)(int)v16;
      }
      else
      {
        v15 = (float)(int)v14;
      }
      if ( (float)(v13 / v15) <= *(float *)a1 )
      {
        v19 = v28;
      }
      else
      {
        sub_1E5DCC116B0((__int64)a1);
        v17 = a1[3];
        v18 = *(_QWORD **)(v17 + 16 * (v8 & a1[6]) + 8);
        v19 = (_QWORD *)*v10;
        if ( v18 != (_QWORD *)*v10 )
        {
          v20 = *(_QWORD **)(v17 + 16 * (v8 & a1[6]));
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
              v10 = a1 + 1;
              v28 = (_QWORD *)*v18;
              v29 = v18;
              v3 = a3;
              goto LABEL_31;
            }
            if ( v18 == v20 )
              break;
            v18 = (_QWORD *)v18[1];
          }
          v19 = v18;
          v10 = a1 + 1;
        }
        v28 = v19;
        v29 = nullptr;
        v3 = a3;
      }
LABEL_31:
      v31 = 0;
      v24 = (__int64 *)v19[1];
      ++a1[2];
      *(_QWORD *)v11 = v19;
      *(_QWORD *)(v11 + 8) = v24;
      *v24 = v11;
      v19[1] = v11;
      v25 = 2 * (v8 & a1[6]);
      v26 = a1[3];
      v27 = *(_QWORD **)(v26 + 16 * (v8 & a1[6]));
      if ( v27 == (_QWORD *)*v10 )
        break;
      if ( v27 == v19 )
      {
        *(_QWORD *)(v26 + 16 * (v8 & a1[6])) = v11;
      }
      else if ( *(__int64 **)(v26 + 16 * (v8 & a1[6]) + 8) == v24 )
      {
        goto LABEL_36;
      }
LABEL_37:
      v4 += 40;
      if ( v4 == v3 )
        return;
    }
    *(_QWORD *)(v26 + 16 * (v8 & a1[6])) = v11;
LABEL_36:
    *(_QWORD *)(v26 + 8 * v25 + 8) = v11;
    goto LABEL_37;
  }
}

