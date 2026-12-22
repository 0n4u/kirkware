// RVA 0x1058f0  size 661 B  kind function
// class -
// symbol sub_1E5DCD058F0  category unclassified
// body is Hex-Rays output, unmodified: 001058f0.c
// RVA 0x1058F0  EA 0x1E5DCD058F0  size 661
// name sub_1E5DCD058F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD058F0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 *v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbp
  _QWORD *v9; // r14
  _QWORD *v10; // r13
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // rcx
  float v16; // xmm1_4
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // r8
  unsigned __int64 v26; // [rsp+70h] [rbp+8h]

  v26 = 0x100000001B3LL
      * (a3[7]
       ^ (0x100000001B3LL
        * (a3[6]
         ^ (0x100000001B3LL
          * (a3[5]
           ^ (0x100000001B3LL
            * (a3[4]
             ^ (0x100000001B3LL
              * (a3[3]
               ^ (0x100000001B3LL
                * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))));
  v5 = (__int64 *)(a1 + 24);
  v6 = 2 * (*(_QWORD *)(a1 + 48) & v26);
  v7 = *(_QWORD **)(*v5 + 8 * v6 + 8);
  v8 = *(_QWORD **)(a1 + 8);
  if ( v7 == v8 )
  {
    v9 = (_QWORD *)(a1 + 8);
    goto LABEL_10;
  }
  if ( *(_QWORD *)a3 != v7[2] )
  {
    while ( v7 != *(_QWORD **)(*v5 + 8 * v6) )
    {
      v7 = (_QWORD *)v7[1];
      if ( *(_QWORD *)a3 == v7[2] )
        goto LABEL_6;
    }
    v8 = v7;
    goto LABEL_9;
  }
LABEL_6:
  v8 = (_QWORD *)*v7;
  if ( !v7 )
  {
LABEL_9:
    v5 = (__int64 *)(a1 + 24);
    v9 = (_QWORD *)(a1 + 8);
LABEL_10:
    v10 = (_QWORD *)(a1 + 48);
    v11 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 16) == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v12 = (_QWORD *)sub_1E5DD09BEE4(88);
    v12[2] = *(_QWORD *)a3;
    sub_1E5DCC60AA0((__int64)(v12 + 3));
    v13 = *v11 + 1LL;
    if ( v13 < 0 )
      v14 = (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1))
          + (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = *(_QWORD *)(a1 + 56);
    if ( v15 < 0 )
    {
      v17 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) > *(float *)a1 )
    {
      sub_1E5DCD0D4F0(a1);
      v18 = v26;
      v19 = *(_QWORD **)(*v5 + 16 * (*(_QWORD *)(a1 + 48) & v26) + 8);
      v8 = (_QWORD *)*v9;
      if ( v19 != (_QWORD *)*v9 )
      {
        v20 = v12[2];
        if ( v20 != v19[2] )
        {
          while ( v19 != *(_QWORD **)(*v5 + 16 * (*(_QWORD *)(a1 + 48) & v26)) )
          {
            v19 = (_QWORD *)v19[1];
            if ( v20 == v19[2] )
            {
              v11 = (_QWORD *)(a1 + 16);
              v9 = (_QWORD *)(a1 + 8);
              v5 = (__int64 *)(a1 + 24);
              goto LABEL_23;
            }
          }
          v8 = v19;
          v11 = (_QWORD *)(a1 + 16);
          v9 = (_QWORD *)(a1 + 8);
          v5 = (__int64 *)(a1 + 24);
          v10 = (_QWORD *)(a1 + 48);
LABEL_27:
          v21 = (_QWORD *)v8[1];
          ++*v11;
          *v12 = v8;
          v12[1] = v21;
          *v21 = v12;
          v8[1] = v12;
          v22 = 2 * (v18 & *v10);
          v23 = *v5;
          v24 = *(_QWORD **)(*v5 + 16 * (v18 & *v10));
          if ( v24 == (_QWORD *)*v9 )
          {
            *(_QWORD *)(v23 + 8 * v22) = v12;
LABEL_32:
            *(_QWORD *)(v23 + 8 * v22 + 8) = v12;
            goto LABEL_33;
          }
          if ( v24 == v8 )
          {
            *(_QWORD *)(v23 + 8 * v22) = v12;
          }
          else if ( *(_QWORD **)(v23 + 8 * v22 + 8) == v21 )
          {
            goto LABEL_32;
          }
LABEL_33:
          *(_QWORD *)a2 = v12;
          *(_BYTE *)(a2 + 8) = 1;
          return a2;
        }
LABEL_23:
        v8 = (_QWORD *)*v19;
      }
      v10 = (_QWORD *)(a1 + 48);
      goto LABEL_27;
    }
    v18 = v26;
    goto LABEL_27;
  }
  *(_QWORD *)a2 = v7;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

