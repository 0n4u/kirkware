// RVA 0x1c1a00  size 726 B  kind function
// class -
// symbol sub_1E5DCDC1A00  category crt-stl
// body is Hex-Rays output, unmodified: 001c1a00.c
// RVA 0x1C1A00  EA 0x1E5DCDC1A00  size 726
// name sub_1E5DCDC1A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC1A00(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD *v7; // rsi
  __int64 v9; // rdi
  _QWORD *v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rax
  float v16; // xmm2_4
  float v17; // xmm0_4
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  _QWORD *v21; // rax
  int v22; // ecx
  __int64 *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdx

  v5 = 0x100000001B3LL
     * (a3[3]
      ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))));
  v6 = *(_QWORD *)(qword_1E5DD76B298 + 16 * (qword_1E5DD76B2B0 & v5) + 8);
  v7 = qword_1E5DD76B288;
  if ( (LPVOID)v6 == qword_1E5DD76B288 )
    goto LABEL_8;
  if ( *(_DWORD *)a3 != *(_DWORD *)(v6 + 16) )
  {
    while ( v6 != *(_QWORD *)(qword_1E5DD76B298
                            + 16
                            * (qword_1E5DD76B2B0
                             & (0x100000001B3LL
                              * (a3[3]
                               ^ (0x100000001B3LL
                                * (a3[2]
                                 ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( *(_DWORD *)a3 == *(_DWORD *)(v6 + 16) )
        goto LABEL_5;
    }
    v7 = (_QWORD *)v6;
LABEL_8:
    if ( qword_1E5DD76B290 == 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DD09D640("unordered_map/set too long");
    v9 = sub_1E5DD09BEE4(64);
    *(_DWORD *)(v9 + 16) = *(_DWORD *)a3;
    *(_QWORD *)(v9 + 24) = 0;
    *(_QWORD *)(v9 + 32) = 0;
    *(_QWORD *)(v9 + 40) = 0;
    *(_QWORD *)(v9 + 48) = 0;
    *(_QWORD *)(v9 + 56) = 0;
    v10 = (_QWORD *)sub_1E5DD09BEE4(16);
    v10[1] = 0;
    *(_QWORD *)(v9 + 24) = v10;
    *v10 = v9 + 24;
    v11 = qword_1E5DD76B2B8;
    v12 = qword_1E5DD76B290;
    v13 = qword_1E5DD76B290 + 1;
    if ( qword_1E5DD76B290 + 1 < 0 )
    {
      v15 = v13 >> 1;
      v13 &= 1u;
      v14 = (float)(int)(v13 | v15) + (float)(int)(v13 | v15);
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( qword_1E5DD76B2B8 < 0 )
    {
      v13 = qword_1E5DD76B2B8 & 1 | ((unsigned __int64)qword_1E5DD76B2B8 >> 1);
      v16 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v16 = (float)(int)qword_1E5DD76B2B8;
    }
    if ( (float)(v14 / v16) > *(float *)&dword_1E5DD76B280 )
    {
      v17 = sub_1E5DD0D37F0(v13, qword_1E5DD76B290);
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
      sub_1E5DCDC1D40(v20, v11);
      v21 = *(_QWORD **)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0) + 8);
      v7 = qword_1E5DD76B288;
      if ( v21 != qword_1E5DD76B288 )
      {
        v22 = *(_DWORD *)(v9 + 16);
        if ( v22 == *((_DWORD *)v21 + 4) )
        {
LABEL_29:
          v7 = (_QWORD *)*v21;
        }
        else
        {
          while ( v21 != *(_QWORD **)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0)) )
          {
            v21 = (_QWORD *)v21[1];
            if ( v22 == *((_DWORD *)v21 + 4) )
              goto LABEL_29;
          }
          v7 = v21;
        }
      }
      v12 = qword_1E5DD76B290;
    }
    v23 = (__int64 *)v7[1];
    qword_1E5DD76B290 = v12 + 1;
    *(_QWORD *)v9 = v7;
    *(_QWORD *)(v9 + 8) = v23;
    *v23 = v9;
    v7[1] = v9;
    v24 = 2 * (v5 & qword_1E5DD76B2B0);
    v25 = qword_1E5DD76B298;
    v26 = *(_QWORD **)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0));
    if ( v26 == qword_1E5DD76B288 )
    {
      *(_QWORD *)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0)) = v9;
LABEL_37:
      *(_QWORD *)(v25 + 8 * v24 + 8) = v9;
      goto LABEL_38;
    }
    if ( v26 == v7 )
    {
      *(_QWORD *)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD76B298 + 16 * (v5 & qword_1E5DD76B2B0) + 8) == v23 )
    {
      goto LABEL_37;
    }
LABEL_38:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v6;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

