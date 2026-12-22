// RVA 0x12c4d0  size 699 B  kind function
// class -
// symbol sub_1E5DCD2C4D0  category crt-stl
// body is Hex-Rays output, unmodified: 0012c4d0.c
// RVA 0x12C4D0  EA 0x1E5DCD2C4D0  size 699
// name sub_1E5DCD2C4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2C4D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 i; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rax
  float v16; // xmm2_4
  float v17; // xmm0_4
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // r9
  __int128 v28; // [rsp+20h] [rbp-48h] BYREF
  LPVOID *v29; // [rsp+30h] [rbp-38h] BYREF
  __int64 v30; // [rsp+38h] [rbp-30h]

  v5 = a3[2];
  v6 = a3;
  if ( a3[3] > 0xFu )
    v6 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v5; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)v6 + i) ^ (unsigned __int64)v7);
  sub_1E5DCD2CC40(i, &v28, a3, v7);
  if ( !*((_QWORD *)&v28 + 1) )
  {
    if ( qword_1E5DD76B4B0 == 0x1745D1745D1745DLL )
      sub_1E5DD09D640("unordered_map/set too long");
    v29 = &qword_1E5DD76B4A8;
    v30 = 0;
    v9 = sub_1E5DD09BEE4(176);
    v30 = v9;
    sub_1E5DCC0F400(v9 + 16, (__int64)a3);
    *(_OWORD *)(v9 + 48) = 0;
    *(_QWORD *)(v9 + 64) = 0;
    *(_QWORD *)(v9 + 72) = 15;
    *(_BYTE *)(v9 + 48) = 0;
    *(_OWORD *)(v9 + 80) = 0;
    *(_QWORD *)(v9 + 96) = 0;
    *(_QWORD *)(v9 + 104) = 15;
    *(_BYTE *)(v9 + 80) = 0;
    *(_OWORD *)(v9 + 112) = 0;
    *(_QWORD *)(v9 + 128) = 0;
    *(_QWORD *)(v9 + 136) = 15;
    *(_BYTE *)(v9 + 112) = 0;
    *(_OWORD *)(v9 + 144) = 0;
    *(_QWORD *)(v9 + 160) = 0;
    *(_QWORD *)(v9 + 168) = 15;
    *(_BYTE *)(v9 + 144) = 0;
    v11 = qword_1E5DD76B4D8;
    v12 = qword_1E5DD76B4B0;
    v13 = qword_1E5DD76B4B0 + 1;
    if ( qword_1E5DD76B4B0 + 1 < 0 )
    {
      v15 = v13 >> 1;
      v13 &= 1u;
      v14 = (float)(int)(v13 | v15) + (float)(int)(v13 | v15);
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( qword_1E5DD76B4D8 < 0 )
    {
      v13 = qword_1E5DD76B4D8 & 1 | ((unsigned __int64)qword_1E5DD76B4D8 >> 1);
      v16 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v16 = (float)(int)qword_1E5DD76B4D8;
    }
    if ( (float)(v14 / v16) > *(float *)&dword_1E5DD76B4A0 )
    {
      v17 = sub_1E5DD0D37F0(v13, v10);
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
      if ( v11 < v20 )
      {
        if ( v11 >= 0x200 || (v11 *= 8LL, v11 < v20) )
          v11 = v20;
      }
      sub_1E5DCD2D5B0(v20, v11);
      v28 = *(_OWORD *)sub_1E5DCD2CC40(v21, &v29, v9 + 16, v7);
      v12 = qword_1E5DD76B4B0;
    }
    v22 = (_QWORD *)v28;
    v23 = *(__int64 **)(v28 + 8);
    qword_1E5DD76B4B0 = v12 + 1;
    *(_QWORD *)v9 = v28;
    *(_QWORD *)(v9 + 8) = v23;
    *v23 = v9;
    v22[1] = v9;
    v24 = 2 * (v7 & qword_1E5DD76B4D0);
    v25 = qword_1E5DD76B4B8;
    v26 = *(_QWORD **)(qword_1E5DD76B4B8 + 16 * (v7 & qword_1E5DD76B4D0));
    if ( v26 == qword_1E5DD76B4A8 )
    {
      *(_QWORD *)(qword_1E5DD76B4B8 + 16 * (v7 & qword_1E5DD76B4D0)) = v9;
LABEL_30:
      *(_QWORD *)(v25 + 8 * v24 + 8) = v9;
      goto LABEL_31;
    }
    if ( v26 == v22 )
    {
      *(_QWORD *)(qword_1E5DD76B4B8 + 16 * (v7 & qword_1E5DD76B4D0)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD76B4B8 + 16 * (v7 & qword_1E5DD76B4D0) + 8) == v23 )
    {
      goto LABEL_30;
    }
LABEL_31:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v28 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

