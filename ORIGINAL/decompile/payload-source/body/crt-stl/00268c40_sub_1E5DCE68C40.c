// RVA 0x268c40  size 806 B  kind function
// class -
// symbol sub_1E5DCE68C40  category crt-stl
// body is Hex-Rays output, unmodified: 00268c40.c
// RVA 0x268C40  EA 0x1E5DCE68C40  size 806
// name sub_1E5DCE68C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE68C40(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  unsigned __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rbp
  unsigned __int64 i; // rcx
  _QWORD *v10; // r12
  _QWORD *v11; // r14
  const void **v12; // r15
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  float v16; // xmm0_4
  unsigned __int64 v17; // rax
  float v18; // xmm2_4
  float v19; // xmm0_4
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rsi
  _QWORD *v25; // rdx
  _QWORD *v26; // r12
  unsigned __int64 v27; // r13
  size_t v28; // r14
  _QWORD *v29; // rdx
  const void *v30; // rcx
  _QWORD *v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // r9
  _QWORD *v35; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v36; // [rsp+28h] [rbp-70h]
  _QWORD *v37; // [rsp+30h] [rbp-68h]
  _QWORD *v38; // [rsp+38h] [rbp-60h]
  _QWORD *v40; // [rsp+A8h] [rbp+10h]
  _QWORD *v41; // [rsp+B0h] [rbp+18h]

  if ( a2 != a3 )
  {
    v4 = a2;
    v5 = a1;
    while ( 1 )
    {
      v6 = v4[4];
      v7 = v4 + 2;
      if ( v4[5] > 0xFu )
        v7 = (_QWORD *)v4[2];
      v8 = 0xCBF29CE484222325uLL;
      for ( i = 0; i < v6; ++i )
        v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
      sub_1E5DCC10F60(v5, &v35, v4 + 2, v8);
      if ( v36 )
        goto LABEL_46;
      v10 = v5 + 1;
      v41 = v5 + 1;
      if ( v5[2] == 0x1E1E1E1E1E1E1E1LL )
        sub_1E5DD09D640("unordered_map/set too long");
      v37 = v5 + 1;
      v38 = nullptr;
      v11 = (_QWORD *)sub_1E5DD09BEE4(136);
      v40 = v11;
      v38 = v11;
      v12 = (const void **)(v11 + 2);
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)(v4 + 2));
      sub_1E5DCE65650((__int64)(v11 + 6), (__int64)(v4 + 6));
      v14 = v5[7];
      v15 = v5[2] + 1LL;
      if ( v15 < 0 )
      {
        v17 = (unsigned __int64)v15 >> 1;
        v15 &= 1u;
        v16 = (float)(int)(v15 | v17) + (float)(int)(v15 | v17);
      }
      else
      {
        v16 = (float)(int)v15;
      }
      if ( (v14 & 0x8000000000000000uLL) != 0LL )
      {
        v15 = v5[7] & 1LL | (v14 >> 1);
        v18 = (float)(int)v15 + (float)(int)v15;
      }
      else
      {
        v18 = (float)(int)v14;
      }
      if ( (float)(v16 / v18) <= *(float *)v5 )
      {
        v25 = v35;
      }
      else
      {
        v19 = sub_1E5DD0D37F0(v15, v13);
        v20 = 0;
        if ( v19 >= 9.223372e18 )
        {
          v19 = v19 - 9.223372e18;
          if ( v19 < 9.223372e18 )
            v20 = 0x8000000000000000uLL;
        }
        v21 = v20 + (unsigned int)(int)v19;
        v22 = 8;
        if ( v21 > 8 )
          v22 = v21;
        if ( v14 < v22 )
        {
          if ( v14 >= 0x200 || (v14 *= 8LL, v14 < v22) )
            v14 = v22;
        }
        sub_1E5DCC11B60(v5, v14);
        v23 = v5[3];
        v24 = *(_QWORD **)(v23 + 16 * (v8 & v5[6]) + 8);
        v25 = (_QWORD *)*v10;
        if ( v24 != (_QWORD *)*v10 )
        {
          v26 = *(_QWORD **)(v23 + 16 * (v8 & v5[6]));
          v27 = v11[5];
          v28 = v11[4];
          while ( 1 )
          {
            v29 = v24 + 2;
            if ( v24[5] > 0xFu )
              v29 = (_QWORD *)*v29;
            v30 = v12;
            if ( v27 > 0xF )
              v30 = *v12;
            if ( v28 == v24[4] && (!v28 || !memcmp(v30, v29, v28)) )
            {
              v25 = (_QWORD *)*v24;
              v11 = v40;
              v5 = a1;
              v10 = v41;
              v35 = (_QWORD *)*v24;
              v36 = v24;
              goto LABEL_40;
            }
            if ( v24 == v26 )
              break;
            v24 = (_QWORD *)v24[1];
          }
          v25 = v24;
          v11 = v40;
          v5 = a1;
          v10 = v41;
        }
        v35 = v25;
        v36 = nullptr;
      }
LABEL_40:
      v38 = nullptr;
      v31 = (_QWORD *)v25[1];
      ++v5[2];
      *v11 = v25;
      v11[1] = v31;
      *v31 = v11;
      v25[1] = v11;
      v32 = 2 * (v8 & v5[6]);
      v33 = v5[3];
      v34 = *(_QWORD **)(v33 + 16 * (v8 & v5[6]));
      if ( v34 == (_QWORD *)*v10 )
        break;
      if ( v34 == v25 )
      {
        *(_QWORD *)(v33 + 16 * (v8 & v5[6])) = v11;
      }
      else if ( *(_QWORD **)(v33 + 16 * (v8 & v5[6]) + 8) == v31 )
      {
        goto LABEL_45;
      }
LABEL_46:
      v4 = (_QWORD *)*v4;
      if ( v4 == a3 )
        return;
    }
    *(_QWORD *)(v33 + 16 * (v8 & v5[6])) = v11;
LABEL_45:
    *(_QWORD *)(v33 + 8 * v32 + 8) = v11;
    goto LABEL_46;
  }
}

