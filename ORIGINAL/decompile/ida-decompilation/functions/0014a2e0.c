// RVA 0x14A2E0  EA 0x1E5DCD4A2E0  size 766
// name sub_1E5DCD4A2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4A2E0(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v6; // r9
  __int64 v7; // rdi
  unsigned __int64 i; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // r15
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
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // r12
  __int64 v26; // rsi
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // r9
  _QWORD *v34; // [rsp+30h] [rbp-48h] BYREF
  __int64 v35; // [rsp+38h] [rbp-40h]

  v3 = a3;
  v6 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v6; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10F60(a1, &v34, v3, v7);
  if ( !v35 )
  {
    v9 = a1 + 1;
    if ( a1[2] == 0x13B13B13B13B13BLL )
      sub_1E5DD09D640("unordered_map/set too long");
    v10 = sub_1E5DD09BEE4(208);
    sub_1E5DCC0F400(v10 + 16, (__int64)v3);
    *(_OWORD *)(v10 + 48) = 0;
    *(_OWORD *)(v10 + 64) = 0;
    *(_OWORD *)(v10 + 80) = 0;
    *(_OWORD *)(v10 + 96) = 0;
    *(_OWORD *)(v10 + 112) = 0;
    *(_OWORD *)(v10 + 128) = 0;
    *(_OWORD *)(v10 + 144) = 0;
    *(_OWORD *)(v10 + 160) = 0;
    *(_OWORD *)(v10 + 176) = 0;
    *(_QWORD *)(v10 + 192) = 0;
    sub_1E5DCD3D3A0(v10 + 48);
    *(_QWORD *)(v10 + 200) = 0;
    v12 = a1[7];
    v13 = a1[2] + 1LL;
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
      v13 = a1[7] & 1LL | (v12 >> 1);
      v16 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v16 = (float)(int)v12;
    }
    if ( (float)(v14 / v16) <= *(float *)a1 )
    {
      v24 = v34;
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
      sub_1E5DCC11B60(a1, v12);
      v22 = a1[3];
      v23 = *(_QWORD **)(v22 + 16 * (v7 & a1[6]) + 8);
      v24 = (_QWORD *)*v9;
      if ( v23 != (_QWORD *)*v9 )
      {
        v25 = *(_QWORD **)(v22 + 16 * (v7 & a1[6]));
        v26 = *(_QWORD *)(v10 + 32);
        while ( 1 )
        {
          v27 = v23 + 2;
          if ( v23[5] > 0xFu )
            v27 = (_QWORD *)*v27;
          v28 = v10 + 16;
          if ( *(_QWORD *)(v10 + 40) > 0xFu )
            v28 = *(_QWORD *)(v10 + 16);
          if ( v26 == v23[4] && (!v26 || !(unsigned int)sub_1E5DD16BBF0(v28, v27, v26, v21)) )
          {
            v24 = (_QWORD *)*v23;
            v9 = a1 + 1;
            goto LABEL_38;
          }
          if ( v23 == v25 )
            break;
          v23 = (_QWORD *)v23[1];
        }
        v24 = v23;
        v9 = a1 + 1;
      }
    }
LABEL_38:
    v29 = (__int64 *)v24[1];
    ++a1[2];
    *(_QWORD *)v10 = v24;
    *(_QWORD *)(v10 + 8) = v29;
    *v29 = v10;
    v24[1] = v10;
    v30 = 2 * (v7 & a1[6]);
    v31 = a1[3];
    v32 = *(_QWORD **)(v31 + 16 * (v7 & a1[6]));
    if ( v32 == (_QWORD *)*v9 )
    {
      *(_QWORD *)(v31 + 16 * (v7 & a1[6])) = v10;
LABEL_43:
      *(_QWORD *)(v31 + 8 * v30 + 8) = v10;
      goto LABEL_44;
    }
    if ( v32 == v24 )
    {
      *(_QWORD *)(v31 + 16 * (v7 & a1[6])) = v10;
    }
    else if ( *(__int64 **)(v31 + 16 * (v7 & a1[6]) + 8) == v29 )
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

