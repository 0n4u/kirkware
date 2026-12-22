// RVA 0xf6e0  size 621 B  kind function
// class -
// symbol sub_1E5DCC0F6E0  category crt-stl
// body is Hex-Rays output, unmodified: 0000f6e0.c
// RVA 0xF6E0  EA 0x1E5DCC0F6E0  size 621
// name sub_1E5DCC0F6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F6E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 i; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int128 v26; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v27; // [rsp+30h] [rbp-18h] BYREF
  __int64 v28; // [rsp+38h] [rbp-10h]

  v5 = a3[2];
  v6 = a3;
  if ( a3[3] > 0xFu )
    v6 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v5; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)v6 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10E80(i, &v26, a3, v7);
  if ( !*((_QWORD *)&v26 + 1) )
  {
    if ( qword_1E5DD3CE910 == 0x492492492492492LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v27 = &qword_1E5DD3CE908;
    v28 = 0;
    v9 = sub_1E5DD09BEE4(56);
    v28 = v9;
    sub_1E5DCC0F400(v9 + 16, (__int64)a3);
    *(_DWORD *)(v9 + 48) = 0;
    v10 = qword_1E5DD3CE938;
    v11 = qword_1E5DD3CE910;
    v12 = qword_1E5DD3CE910 + 1;
    if ( qword_1E5DD3CE910 + 1 < 0 )
      v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
    else
      v13 = (float)(int)v12;
    if ( qword_1E5DD3CE938 < 0 )
      v14 = (float)(qword_1E5DD3CE938 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE938 >> 1))
          + (float)(qword_1E5DD3CE938 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE938 >> 1));
    else
      v14 = (float)(int)qword_1E5DD3CE938;
    if ( (float)(v13 / v14) > *(float *)&dword_1E5DD3CE900 )
    {
      v15 = sub_1E5DD0D37F0();
      v16 = 0;
      if ( v15 >= 9.223372e18 )
      {
        v15 = v15 - 9.223372e18;
        if ( v15 < 9.223372e18 )
          v16 = 0x8000000000000000uLL;
      }
      v17 = v16 + (unsigned int)(int)v15;
      v18 = 8;
      if ( v17 > 8 )
        v18 = v17;
      if ( v10 < v18 )
      {
        if ( v10 >= 0x200 || (v10 *= 8LL, v10 < v18) )
          v10 = v18;
      }
      sub_1E5DCC118D0(v18, v10);
      v26 = *(_OWORD *)sub_1E5DCC10E80(v19, &v27, v9 + 16, v7);
      v11 = qword_1E5DD3CE910;
    }
    v20 = v26;
    v21 = *(__int64 **)(v26 + 8);
    qword_1E5DD3CE910 = v11 + 1;
    *(_QWORD *)v9 = v26;
    *(_QWORD *)(v9 + 8) = v21;
    *v21 = v9;
    *(_QWORD *)(v20 + 8) = v9;
    v22 = 2 * (v7 & qword_1E5DD3CE930);
    v23 = qword_1E5DD3CE918;
    v24 = *(_QWORD *)(qword_1E5DD3CE918 + 16 * (v7 & qword_1E5DD3CE930));
    if ( v24 == qword_1E5DD3CE908 )
    {
      *(_QWORD *)(qword_1E5DD3CE918 + 16 * (v7 & qword_1E5DD3CE930)) = v9;
LABEL_30:
      *(_QWORD *)(v23 + 8 * v22 + 8) = v9;
      goto LABEL_31;
    }
    if ( v24 == v20 )
    {
      *(_QWORD *)(qword_1E5DD3CE918 + 16 * (v7 & qword_1E5DD3CE930)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD3CE918 + 16 * (v7 & qword_1E5DD3CE930) + 8) == v21 )
    {
      goto LABEL_30;
    }
LABEL_31:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v26 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

