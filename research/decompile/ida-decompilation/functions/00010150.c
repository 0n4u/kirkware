// RVA 0x10150  EA 0x1E5DCC10150  size 618
// name sub_1E5DCC10150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC10150(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v6; // r9
  __int64 v7; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rcx
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm1_4
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  _QWORD *v20; // r13
  __int64 v21; // rsi
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // r9
  _QWORD *v29; // [rsp+30h] [rbp-38h] BYREF
  __int64 v30; // [rsp+38h] [rbp-30h]

  v3 = a3;
  v6 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v6; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  sub_1E5DCC10F60(a1, &v29, v3, v7);
  if ( !v30 )
  {
    v9 = (_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 16) == 0x492492492492492LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v10 = sub_1E5DD09BEE4(56);
    *(_OWORD *)(v10 + 16) = 0;
    *(_QWORD *)(v10 + 32) = 0;
    *(_QWORD *)(v10 + 40) = 0;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)v3;
    *(_OWORD *)(v10 + 32) = *((_OWORD *)v3 + 1);
    *(_BYTE *)v3 = 0;
    v3[2] = 0;
    v3[3] = 15;
    *(_DWORD *)(v10 + 48) = 0;
    v11 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v11 < 0 )
      v12 = (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1))
          + (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1));
    else
      v12 = (float)(int)v11;
    v13 = *(_QWORD *)(a1 + 56);
    if ( v13 < 0 )
    {
      v15 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v13 >> 1);
      v14 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (float)(v12 / v14) <= *(float *)a1 )
    {
      v19 = v29;
    }
    else
    {
      sub_1E5DCC116B0(a1);
      v17 = *(_QWORD *)(a1 + 24);
      v18 = *(_QWORD **)(v17 + 16 * (v7 & *(_QWORD *)(a1 + 48)) + 8);
      v19 = (_QWORD *)*v9;
      if ( v18 != (_QWORD *)*v9 )
      {
        v20 = *(_QWORD **)(v17 + 16 * (v7 & *(_QWORD *)(a1 + 48)));
        v21 = *(_QWORD *)(v10 + 32);
        while ( 1 )
        {
          v22 = v18 + 2;
          if ( v18[5] > 0xFu )
            v22 = (_QWORD *)*v22;
          v23 = v10 + 16;
          if ( *(_QWORD *)(v10 + 40) > 0xFu )
            v23 = *(_QWORD *)(v10 + 16);
          if ( v21 == v18[4] && (!v21 || !(unsigned int)sub_1E5DD16BBF0(v23, v22, v21, v16)) )
          {
            v19 = (_QWORD *)*v18;
            v9 = (_QWORD *)(a1 + 8);
            goto LABEL_29;
          }
          if ( v18 == v20 )
            break;
          v18 = (_QWORD *)v18[1];
        }
        v19 = v18;
        v9 = (_QWORD *)(a1 + 8);
      }
    }
LABEL_29:
    v24 = (__int64 *)v19[1];
    ++*(_QWORD *)(a1 + 16);
    *(_QWORD *)v10 = v19;
    *(_QWORD *)(v10 + 8) = v24;
    *v24 = v10;
    v19[1] = v10;
    v25 = 2 * (v7 & *(_QWORD *)(a1 + 48));
    v26 = *(_QWORD *)(a1 + 24);
    v27 = *(_QWORD **)(v26 + 16 * (v7 & *(_QWORD *)(a1 + 48)));
    if ( v27 == (_QWORD *)*v9 )
    {
      *(_QWORD *)(v26 + 16 * (v7 & *(_QWORD *)(a1 + 48))) = v10;
LABEL_34:
      *(_QWORD *)(v26 + 8 * v25 + 8) = v10;
      goto LABEL_35;
    }
    if ( v27 == v19 )
    {
      *(_QWORD *)(v26 + 16 * (v7 & *(_QWORD *)(a1 + 48))) = v10;
    }
    else if ( *(__int64 **)(v26 + 16 * (v7 & *(_QWORD *)(a1 + 48)) + 8) == v24 )
    {
      goto LABEL_34;
    }
LABEL_35:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v30;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

