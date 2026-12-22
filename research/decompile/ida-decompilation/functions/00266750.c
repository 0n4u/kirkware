// RVA 0x266750  EA 0x1E5DCE66750  size 685
// name sub_1E5DCE66750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE66750(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rdx
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm1_4
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r13
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx
  _QWORD *v21; // r13
  __int64 v22; // rsi
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // r9
  _QWORD *v30; // [rsp+30h] [rbp-38h] BYREF
  __int64 v31; // [rsp+38h] [rbp-30h]

  v3 = a3;
  v6 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v6; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10F60(a1, &v30, v3, v7);
  if ( !v31 )
  {
    v9 = a1 + 1;
    if ( a1[2] == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v10 = sub_1E5DD09BEE4(88);
    *(_OWORD *)(v10 + 16) = 0;
    *(_QWORD *)(v10 + 32) = 0;
    *(_QWORD *)(v10 + 40) = 0;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)v3;
    *(_OWORD *)(v10 + 32) = *((_OWORD *)v3 + 1);
    v3[3] = 15;
    *(_BYTE *)v3 = 0;
    v3[2] = 0;
    *(_QWORD *)(v10 + 48) = v3[4];
    *(_OWORD *)(v10 + 56) = 0;
    *(_QWORD *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 80) = 0;
    *(_OWORD *)(v10 + 56) = *(_OWORD *)(v3 + 5);
    *(_OWORD *)(v10 + 72) = *(_OWORD *)(v3 + 7);
    *((_BYTE *)v3 + 40) = 0;
    v3[7] = 0;
    v3[8] = 15;
    v11 = a1[2] + 1LL;
    if ( v11 < 0 )
      v12 = (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1))
          + (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1));
    else
      v12 = (float)(int)v11;
    v13 = a1[7];
    if ( v13 < 0 )
    {
      v15 = a1[7] & 1LL | ((unsigned __int64)v13 >> 1);
      v14 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (float)(v12 / v14) <= *(float *)a1 )
    {
      v20 = v30;
    }
    else
    {
      v16 = sub_1E5DCC2B390((__int64)a1, v11);
      sub_1E5DCC11B60(a1, v16);
      v18 = a1[3];
      v19 = *(_QWORD **)(v18 + 16 * (v7 & a1[6]) + 8);
      v20 = (_QWORD *)*v9;
      if ( v19 != (_QWORD *)*v9 )
      {
        v21 = *(_QWORD **)(v18 + 16 * (v7 & a1[6]));
        v22 = *(_QWORD *)(v10 + 32);
        while ( 1 )
        {
          v23 = v19 + 2;
          if ( v19[5] > 0xFu )
            v23 = (_QWORD *)*v23;
          v24 = v10 + 16;
          if ( *(_QWORD *)(v10 + 40) > 0xFu )
            v24 = *(_QWORD *)(v10 + 16);
          if ( v22 == v19[4] && (!v22 || !(unsigned int)sub_1E5DD16BBF0(v24, v23, v22, v17)) )
          {
            v20 = (_QWORD *)*v19;
            v9 = a1 + 1;
            goto LABEL_29;
          }
          if ( v19 == v21 )
            break;
          v19 = (_QWORD *)v19[1];
        }
        v20 = v19;
        v9 = a1 + 1;
      }
    }
LABEL_29:
    v25 = (__int64 *)v20[1];
    ++a1[2];
    *(_QWORD *)v10 = v20;
    *(_QWORD *)(v10 + 8) = v25;
    *v25 = v10;
    v20[1] = v10;
    v26 = 2 * (v7 & a1[6]);
    v27 = a1[3];
    v28 = *(_QWORD **)(v27 + 16 * (v7 & a1[6]));
    if ( v28 == (_QWORD *)*v9 )
    {
      *(_QWORD *)(v27 + 16 * (v7 & a1[6])) = v10;
LABEL_34:
      *(_QWORD *)(v27 + 8 * v26 + 8) = v10;
      goto LABEL_35;
    }
    if ( v28 == v20 )
    {
      *(_QWORD *)(v27 + 16 * (v7 & a1[6])) = v10;
    }
    else if ( *(__int64 **)(v27 + 16 * (v7 & a1[6]) + 8) == v25 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v31;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

