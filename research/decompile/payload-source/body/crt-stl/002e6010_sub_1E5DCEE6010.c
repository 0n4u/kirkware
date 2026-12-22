// RVA 0x2e6010  size 705 B  kind function
// class -
// symbol sub_1E5DCEE6010  category crt-stl
// body is Hex-Rays output, unmodified: 002e6010.c
// RVA 0x2E6010  EA 0x1E5DCEE6010  size 705
// name sub_1E5DCEE6010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE6010(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  float v12; // xmm0_4
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  float v15; // xmm2_4
  float v16; // xmm0_4
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ecx
  __int64 *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx

  v5 = 0x100000001B3LL
     * (a3[3]
      ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))));
  v6 = *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30) + 8);
  v7 = qword_1E5DD76EF08;
  if ( v6 == qword_1E5DD76EF08 )
    goto LABEL_8;
  if ( *(_DWORD *)a3 != *(_DWORD *)(v6 + 16) )
  {
    while ( v6 != *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30)) )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( *(_DWORD *)a3 == *(_DWORD *)(v6 + 16) )
        goto LABEL_5;
    }
    v7 = v6;
LABEL_8:
    if ( qword_1E5DD76EF10 == 0x666666666666666LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v9 = sub_1E5DD09BEE4(40);
    *(_OWORD *)(v9 + 16) = *(_OWORD *)a3;
    *(_QWORD *)(v9 + 32) = *((_QWORD *)a3 + 2);
    v10 = qword_1E5DD76EF10;
    v11 = qword_1E5DD76EF10 + 1;
    if ( qword_1E5DD76EF10 + 1 < 0 )
    {
      v13 = v11 >> 1;
      v11 &= 1u;
      v12 = (float)(int)(v11 | v13) + (float)(int)(v11 | v13);
    }
    else
    {
      v12 = (float)(int)v11;
    }
    v14 = qword_1E5DD76EF38;
    if ( qword_1E5DD76EF38 < 0 )
    {
      v11 = qword_1E5DD76EF38 & 1 | ((unsigned __int64)qword_1E5DD76EF38 >> 1);
      v15 = (float)(int)v11 + (float)(int)v11;
    }
    else
    {
      v15 = (float)(int)qword_1E5DD76EF38;
    }
    if ( (float)(v12 / v15) > *(float *)&dword_1E5DD76EF00 )
    {
      v16 = sub_1E5DD0D37F0(v11, qword_1E5DD76EF10);
      v17 = 0;
      if ( v16 >= 9.223372e18 )
      {
        v16 = v16 - 9.223372e18;
        if ( v16 < 9.223372e18 )
          v17 = 0x8000000000000000uLL;
      }
      v18 = v17 + (unsigned int)(int)v16;
      v19 = 8;
      if ( v18 > 8 )
        v19 = v18;
      if ( v14 < v19 )
      {
        if ( v14 >= 0x200 || (v14 *= 8LL, v14 < v19) )
          v14 = v19;
      }
      sub_1E5DCEF0AE0(v19, v14);
      v20 = *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30) + 8);
      v7 = qword_1E5DD76EF08;
      if ( v20 != qword_1E5DD76EF08 )
      {
        v21 = *(_DWORD *)(v9 + 16);
        if ( v21 == *(_DWORD *)(v20 + 16) )
        {
LABEL_29:
          v7 = *(_QWORD *)v20;
        }
        else
        {
          while ( v20 != *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30)) )
          {
            v20 = *(_QWORD *)(v20 + 8);
            if ( v21 == *(_DWORD *)(v20 + 16) )
              goto LABEL_29;
          }
          v7 = v20;
        }
      }
      v10 = qword_1E5DD76EF10;
    }
    v22 = *(__int64 **)(v7 + 8);
    qword_1E5DD76EF10 = v10 + 1;
    *(_QWORD *)v9 = v7;
    *(_QWORD *)(v9 + 8) = v22;
    *v22 = v9;
    *(_QWORD *)(v7 + 8) = v9;
    v23 = 2 * (v5 & qword_1E5DD76EF30);
    v24 = qword_1E5DD76EF18;
    v25 = *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30));
    if ( v25 == qword_1E5DD76EF08 )
    {
      *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30)) = v9;
LABEL_37:
      *(_QWORD *)(v24 + 8 * v23 + 8) = v9;
      goto LABEL_38;
    }
    if ( v25 == v7 )
    {
      *(_QWORD *)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD76EF18 + 16 * (v5 & qword_1E5DD76EF30) + 8) == v22 )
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

