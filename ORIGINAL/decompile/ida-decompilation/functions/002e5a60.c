// RVA 0x2E5A60  EA 0x1E5DCEE5A60  size 712
// name sub_1E5DCEE5A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE5A60(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r9
  __int64 v7; // rdi
  unsigned __int64 i; // rdx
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
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // r12
  unsigned __int64 v26; // r13
  __int64 v27; // rsi
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // r9
  _QWORD *v35; // [rsp+30h] [rbp-48h] BYREF
  __int64 v36; // [rsp+38h] [rbp-40h]
  _QWORD *v38; // [rsp+90h] [rbp+18h]

  v3 = a3;
  v5 = a1;
  v6 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v6; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10F60(a1, &v35, v3, v7);
  if ( !v36 )
  {
    v9 = v5 + 1;
    v38 = v5 + 1;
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
      v24 = v35;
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
      v22 = v5[3];
      v23 = *(_QWORD **)(v22 + 16 * (v7 & v5[6]) + 8);
      v24 = (_QWORD *)*v9;
      if ( v23 != (_QWORD *)*v9 )
      {
        v25 = *(_QWORD **)(v22 + 16 * (v7 & v5[6]));
        v26 = v10[5];
        v27 = v10[4];
        while ( 1 )
        {
          v28 = v23 + 2;
          if ( v23[5] > 0xFu )
            v28 = (_QWORD *)*v28;
          v29 = v10 + 2;
          if ( v26 > 0xF )
            v29 = (_QWORD *)v10[2];
          if ( v27 == v23[4] && (!v27 || !(unsigned int)sub_1E5DD16BBF0(v29, v28, v27, v21)) )
          {
            v24 = (_QWORD *)*v23;
            v5 = a1;
            v9 = v38;
            goto LABEL_38;
          }
          if ( v23 == v25 )
            break;
          v23 = (_QWORD *)v23[1];
        }
        v24 = v23;
        v5 = a1;
        v9 = v38;
      }
    }
LABEL_38:
    v30 = (_QWORD *)v24[1];
    ++v5[2];
    *v10 = v24;
    v10[1] = v30;
    *v30 = v10;
    v24[1] = v10;
    v31 = 2 * (v7 & v5[6]);
    v32 = v5[3];
    v33 = *(_QWORD **)(v32 + 16 * (v7 & v5[6]));
    if ( v33 == (_QWORD *)*v9 )
    {
      *(_QWORD *)(v32 + 16 * (v7 & v5[6])) = v10;
LABEL_43:
      *(_QWORD *)(v32 + 8 * v31 + 8) = v10;
      goto LABEL_44;
    }
    if ( v33 == v24 )
    {
      *(_QWORD *)(v32 + 16 * (v7 & v5[6])) = v10;
    }
    else if ( *(_QWORD **)(v32 + 16 * (v7 & v5[6]) + 8) == v30 )
    {
      goto LABEL_43;
    }
LABEL_44:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v36;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

