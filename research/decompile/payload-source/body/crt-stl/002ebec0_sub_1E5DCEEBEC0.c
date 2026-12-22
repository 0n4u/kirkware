// RVA 0x2ebec0  size 769 B  kind function
// class -
// symbol sub_1E5DCEEBEC0  category crt-stl
// body is Hex-Rays output, unmodified: 002ebec0.c
// RVA 0x2EBEC0  EA 0x1E5DCEEBEC0  size 769
// name sub_1E5DCEEBEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEBEC0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD *v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  float v21; // xmm2_4
  float v22; // xmm0_4
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  _QWORD *v26; // rax
  int v27; // ecx
  __int64 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rdx

  v5 = 0x100000001B3LL
     * (a3[3]
      ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))));
  v6 = *(_QWORD *)(qword_1E5DD76EED8 + 16 * (qword_1E5DD76EEF0 & v5) + 8);
  v7 = qword_1E5DD76EEC8;
  if ( (LPVOID)v6 == qword_1E5DD76EEC8 )
    goto LABEL_8;
  if ( *(_DWORD *)a3 != *(_DWORD *)(v6 + 16) )
  {
    while ( v6 != *(_QWORD *)(qword_1E5DD76EED8
                            + 16
                            * (qword_1E5DD76EEF0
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
    if ( qword_1E5DD76EED0 == 0x333333333333333LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v9 = sub_1E5DD09BEE4(80);
    *(_DWORD *)(v9 + 16) = *(_DWORD *)a3;
    v10 = *((_QWORD *)a3 + 3);
    *((_QWORD *)a3 + 3) = 0;
    v11 = *((_QWORD *)a3 + 2);
    *((_QWORD *)a3 + 2) = 0;
    v12 = *((_QWORD *)a3 + 1);
    *((_QWORD *)a3 + 1) = 0;
    *(_QWORD *)(v9 + 24) = v12;
    *(_QWORD *)(v9 + 32) = v11;
    *(_QWORD *)(v9 + 40) = v10;
    v13 = *((_QWORD *)a3 + 6);
    *((_QWORD *)a3 + 6) = 0;
    v14 = *((_QWORD *)a3 + 5);
    *((_QWORD *)a3 + 5) = 0;
    v15 = *((_QWORD *)a3 + 4);
    *((_QWORD *)a3 + 4) = 0;
    *(_QWORD *)(v9 + 48) = v15;
    *(_QWORD *)(v9 + 56) = v14;
    *(_QWORD *)(v9 + 64) = v13;
    *(_BYTE *)(v9 + 72) = a3[56];
    v16 = qword_1E5DD76EED0;
    v17 = qword_1E5DD76EED0 + 1;
    if ( qword_1E5DD76EED0 + 1 < 0 )
    {
      v19 = v17 >> 1;
      v17 &= 1u;
      v18 = (float)(int)(v17 | v19) + (float)(int)(v17 | v19);
    }
    else
    {
      v18 = (float)(int)v17;
    }
    v20 = qword_1E5DD76EEF8;
    if ( qword_1E5DD76EEF8 < 0 )
    {
      v17 = qword_1E5DD76EEF8 & 1 | ((unsigned __int64)qword_1E5DD76EEF8 >> 1);
      v21 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v21 = (float)(int)qword_1E5DD76EEF8;
    }
    if ( (float)(v18 / v21) > *(float *)&dword_1E5DD76EEC0 )
    {
      v22 = sub_1E5DD0D37F0(v17, qword_1E5DD76EED0);
      v23 = 0;
      if ( v22 >= 9.223372e18 )
      {
        v22 = v22 - 9.223372e18;
        if ( v22 < 9.223372e18 )
          v23 = 0x8000000000000000uLL;
      }
      v24 = v23 + (unsigned int)(int)v22;
      v25 = 8;
      if ( v24 > 8 )
        v25 = v24;
      if ( v20 < v25 )
      {
        if ( v20 >= 0x200 || (v20 *= 8LL, v20 < v25) )
          v20 = v25;
      }
      sub_1E5DCEF1910(v25, v20);
      v26 = *(_QWORD **)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0) + 8);
      v7 = qword_1E5DD76EEC8;
      if ( v26 != qword_1E5DD76EEC8 )
      {
        v27 = *(_DWORD *)(v9 + 16);
        if ( v27 == *((_DWORD *)v26 + 4) )
        {
LABEL_29:
          v7 = (_QWORD *)*v26;
        }
        else
        {
          while ( v26 != *(_QWORD **)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0)) )
          {
            v26 = (_QWORD *)v26[1];
            if ( v27 == *((_DWORD *)v26 + 4) )
              goto LABEL_29;
          }
          v7 = v26;
        }
      }
      v16 = qword_1E5DD76EED0;
    }
    v28 = (__int64 *)v7[1];
    qword_1E5DD76EED0 = v16 + 1;
    *(_QWORD *)v9 = v7;
    *(_QWORD *)(v9 + 8) = v28;
    *v28 = v9;
    v7[1] = v9;
    v29 = 2 * (v5 & qword_1E5DD76EEF0);
    v30 = qword_1E5DD76EED8;
    v31 = *(_QWORD **)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0));
    if ( v31 == qword_1E5DD76EEC8 )
    {
      *(_QWORD *)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0)) = v9;
LABEL_37:
      *(_QWORD *)(v30 + 8 * v29 + 8) = v9;
      goto LABEL_38;
    }
    if ( v31 == v7 )
    {
      *(_QWORD *)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD76EED8 + 16 * (v5 & qword_1E5DD76EEF0) + 8) == v28 )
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

