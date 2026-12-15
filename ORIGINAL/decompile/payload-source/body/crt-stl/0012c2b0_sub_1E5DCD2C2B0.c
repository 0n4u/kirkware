// RVA 0x12c2b0  size 543 B  kind function
// class -
// symbol sub_1E5DCD2C2B0  category crt-stl
// body is Hex-Rays output, unmodified: 0012c2b0.c
// RVA 0x12C2B0  EA 0x1E5DCD2C2B0  size 543
// name sub_1E5DCD2C2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2C2B0(float *a1, __int64 a2, size_t *a3, _QWORD *a4)
{
  size_t v8; // rdx
  size_t v9; // rcx
  __int64 v10; // rbx
  size_t i; // r8
  __int64 v12; // rdi
  size_t v13; // r8
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int128 v26; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v27; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-30h]

  v8 = a3[2];
  v9 = (size_t)a3;
  if ( a3[3] > 0xF )
    v9 = *a3;
  v10 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v8; ++i )
    v10 = 0x100000001B3LL * (*(unsigned __int8 *)(v9 + i) ^ (unsigned __int64)v10);
  sub_1E5DCC10F60(a1, &v26, a3, v10);
  v12 = *((_QWORD *)&v26 + 1);
  if ( !*((_QWORD *)&v26 + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x333333333333333LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v27 = a1 + 2;
    v28 = nullptr;
    v14 = (_QWORD *)sub_1E5DD09BEE4(80);
    v28 = v14;
    sub_1E5DCC0F400((__int64)(v14 + 2), (__int64)a3);
    sub_1E5DCC0F400((__int64)(v14 + 6), (__int64)a4);
    v15 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    v17 = *((_QWORD *)a1 + 7);
    if ( v17 < 0 )
    {
      v19 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v17 >> 1);
      v18 = (float)(int)v19 + (float)(int)v19;
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (float)(v16 / v18) > *a1 )
    {
      sub_1E5DCC116B0((__int64)a1);
      v26 = *(_OWORD *)sub_1E5DCC10F60(a1, &v27, v14 + 2, v10);
    }
    v20 = v26;
    v21 = *(_QWORD **)(v26 + 8);
    ++*((_QWORD *)a1 + 2);
    *v14 = v20;
    v14[1] = v21;
    *v21 = v14;
    *(_QWORD *)(v20 + 8) = v14;
    v22 = 2 * (v10 & *((_QWORD *)a1 + 6));
    v23 = *((_QWORD *)a1 + 3);
    v24 = *(_QWORD *)(v23 + 16 * (v10 & *((_QWORD *)a1 + 6)));
    if ( v24 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v23 + 16 * (v10 & *((_QWORD *)a1 + 6))) = v14;
LABEL_25:
      *(_QWORD *)(v23 + 8 * v22 + 8) = v14;
      goto LABEL_26;
    }
    if ( v24 == v20 )
    {
      *(_QWORD *)(v23 + 16 * (v10 & *((_QWORD *)a1 + 6))) = v14;
    }
    else if ( *(_QWORD **)(v23 + 16 * (v10 & *((_QWORD *)a1 + 6)) + 8) == v21 )
    {
      goto LABEL_25;
    }
LABEL_26:
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  if ( (_QWORD *)(*((_QWORD *)&v26 + 1) + 48LL) != a4 )
  {
    v13 = a4[2];
    if ( a4[3] > 0xFu )
      a4 = (_QWORD *)*a4;
    sub_1E5DCC2A700(*((_QWORD *)&v26 + 1) + 48LL, a4, v13);
  }
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

