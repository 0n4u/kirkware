// RVA 0x621c0  size 773 B  kind function
// class -
// symbol sub_1E5DCC621C0  category crt-stl
// body is Hex-Rays output, unmodified: 000621c0.c
// RVA 0x621C0  EA 0x1E5DCC621C0  size 773
// name sub_1E5DCC621C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC621C0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // r12
  _QWORD *v11; // rdx
  _QWORD *v12; // r13
  _QWORD *v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rax
  float v20; // xmm2_4
  float v21; // xmm0_4
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // r8
  unsigned __int64 v35; // [rsp+60h] [rbp+8h]

  v35 = 0x100000001B3LL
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
  v6 = 2 * (*(_QWORD *)(a1 + 48) & v35);
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD **)(v7 + 8 * v6 + 8);
  v9 = *(_QWORD **)(a1 + 8);
  if ( v8 == v9 )
  {
    v10 = (_QWORD *)(a1 + 8);
    goto LABEL_10;
  }
  v11 = *(_QWORD **)(v7 + 8 * v6);
  if ( *(_QWORD *)a3 != v8[2] )
  {
    while ( v8 != v11 )
    {
      v8 = (_QWORD *)v8[1];
      if ( *(_QWORD *)a3 == v8[2] )
        goto LABEL_6;
    }
    v9 = v8;
    goto LABEL_9;
  }
LABEL_6:
  v9 = (_QWORD *)*v8;
  if ( !v8 )
  {
LABEL_9:
    v10 = (_QWORD *)(a1 + 8);
LABEL_10:
    v12 = (_QWORD *)(a1 + 48);
    v13 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 16) == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v14 = (_QWORD *)sub_1E5DD09BEE4(88);
    v14[2] = *(_QWORD *)a3;
    sub_1E5DCC0EFC0((__int64)(v14 + 3));
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *v13 + 1LL;
    if ( v17 < 0 )
    {
      v19 = (unsigned __int64)v17 >> 1;
      v17 &= 1u;
      v18 = (float)(int)(v17 | v19) + (float)(int)(v17 | v19);
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (v16 & 0x8000000000000000uLL) != 0LL )
    {
      v17 = *(_QWORD *)(a1 + 56) & 1LL | (v16 >> 1);
      v20 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v20 = (float)(int)v16;
    }
    if ( (float)(v18 / v20) > *(float *)a1 )
    {
      v21 = sub_1E5DD0D37F0(v17, v15);
      v22 = 0;
      if ( v21 >= 9.223372e18 )
      {
        v21 = v21 - 9.223372e18;
        if ( v21 < 9.223372e18 )
          v22 = 0x8000000000000000uLL;
      }
      v23 = v22 + (unsigned int)(int)v21;
      v24 = 8;
      if ( v23 > 8 )
        v24 = v23;
      if ( v16 < v24 )
      {
        if ( v16 >= 0x200 || (v16 *= 8LL, v16 < v24) )
          v16 = v24;
      }
      sub_1E5DCC639E0(a1, v16);
      v25 = v35;
      v26 = *(_QWORD *)(a1 + 24);
      v27 = *(_QWORD **)(v26 + 16 * (v35 & *(_QWORD *)(a1 + 48)) + 8);
      v9 = (_QWORD *)*v10;
      if ( v27 != (_QWORD *)*v10 )
      {
        v28 = *(_QWORD **)(v26 + 16 * (v35 & *(_QWORD *)(a1 + 48)));
        v29 = v14[2];
        if ( v29 != v27[2] )
        {
          while ( v27 != v28 )
          {
            v27 = (_QWORD *)v27[1];
            if ( v29 == v27[2] )
              goto LABEL_31;
          }
          v9 = v27;
          v13 = (_QWORD *)(a1 + 16);
          v10 = (_QWORD *)(a1 + 8);
          v12 = (_QWORD *)(a1 + 48);
LABEL_35:
          v30 = (_QWORD *)v9[1];
          ++*v13;
          *v14 = v9;
          v14[1] = v30;
          *v30 = v14;
          v9[1] = v14;
          v31 = 2 * (v25 & *v12);
          v32 = *(_QWORD *)(a1 + 24);
          v33 = *(_QWORD **)(v32 + 16 * (v25 & *v12));
          if ( v33 == (_QWORD *)*v10 )
          {
            *(_QWORD *)(v32 + 8 * v31) = v14;
LABEL_40:
            *(_QWORD *)(v32 + 8 * v31 + 8) = v14;
            goto LABEL_41;
          }
          if ( v33 == v9 )
          {
            *(_QWORD *)(v32 + 8 * v31) = v14;
          }
          else if ( *(_QWORD **)(v32 + 8 * v31 + 8) == v30 )
          {
            goto LABEL_40;
          }
LABEL_41:
          *(_QWORD *)a2 = v14;
          *(_BYTE *)(a2 + 8) = 1;
          return a2;
        }
LABEL_31:
        v9 = (_QWORD *)*v27;
      }
      v13 = (_QWORD *)(a1 + 16);
      v10 = (_QWORD *)(a1 + 8);
      v12 = (_QWORD *)(a1 + 48);
      goto LABEL_35;
    }
    v25 = v35;
    goto LABEL_35;
  }
  *(_QWORD *)a2 = v8;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

