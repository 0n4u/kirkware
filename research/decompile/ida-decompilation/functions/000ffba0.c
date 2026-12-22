// RVA 0xFFBA0  EA 0x1E5DCCFFBA0  size 585
// name sub_1E5DCCFFBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFFBA0(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v5; // rbx
  unsigned __int64 v8; // r10
  __int64 v9; // rdi
  unsigned __int64 i; // rdx
  _QWORD *v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // rcx
  float v16; // xmm1_4
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *v21; // rdx
  _QWORD *v22; // r12
  __int64 v23; // rsi
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r9
  _QWORD *v31; // [rsp+30h] [rbp-38h] BYREF
  __int64 v32; // [rsp+38h] [rbp-30h]

  v5 = a3;
  v8 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v8; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v9);
  sub_1E5DCC10F60(a1, &v31, v5, v9);
  if ( !v32 )
  {
    v11 = a1 + 1;
    if ( a1[2] == 0x492492492492492LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = sub_1E5DD09BEE4(56);
    sub_1E5DCC0F400(v12 + 16, (__int64)v5);
    *(_DWORD *)(v12 + 48) = *a4;
    v13 = a1[2] + 1LL;
    if ( v13 < 0 )
      v14 = (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1))
          + (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = a1[7];
    if ( v15 < 0 )
    {
      v17 = a1[7] & 1LL | ((unsigned __int64)v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) <= *(float *)a1 )
    {
      v21 = v31;
    }
    else
    {
      sub_1E5DCC116B0((__int64)a1);
      v19 = a1[3];
      v20 = *(_QWORD **)(v19 + 16 * (v9 & a1[6]) + 8);
      v21 = (_QWORD *)*v11;
      if ( v20 != (_QWORD *)*v11 )
      {
        v22 = *(_QWORD **)(v19 + 16 * (v9 & a1[6]));
        v23 = *(_QWORD *)(v12 + 32);
        while ( 1 )
        {
          v24 = v20 + 2;
          if ( v20[5] > 0xFu )
            v24 = (_QWORD *)*v24;
          v25 = v12 + 16;
          if ( *(_QWORD *)(v12 + 40) > 0xFu )
            v25 = *(_QWORD *)(v12 + 16);
          if ( v23 == v20[4] && (!v23 || !(unsigned int)sub_1E5DD16BBF0(v25, v24, v23, v18)) )
          {
            v21 = (_QWORD *)*v20;
            v11 = a1 + 1;
            goto LABEL_29;
          }
          if ( v20 == v22 )
            break;
          v20 = (_QWORD *)v20[1];
        }
        v21 = v20;
        v11 = a1 + 1;
      }
    }
LABEL_29:
    v26 = (__int64 *)v21[1];
    ++a1[2];
    *(_QWORD *)v12 = v21;
    *(_QWORD *)(v12 + 8) = v26;
    *v26 = v12;
    v21[1] = v12;
    v27 = 2 * (v9 & a1[6]);
    v28 = a1[3];
    v29 = *(_QWORD **)(v28 + 16 * (v9 & a1[6]));
    if ( v29 == (_QWORD *)*v11 )
    {
      *(_QWORD *)(v28 + 16 * (v9 & a1[6])) = v12;
LABEL_34:
      *(_QWORD *)(v28 + 8 * v27 + 8) = v12;
      goto LABEL_35;
    }
    if ( v29 == v21 )
    {
      *(_QWORD *)(v28 + 16 * (v9 & a1[6])) = v12;
    }
    else if ( *(__int64 **)(v28 + 16 * (v9 & a1[6]) + 8) == v26 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v32;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

