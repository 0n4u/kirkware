// RVA 0x1fda0  size 787 B  kind function
// class -
// symbol sub_1E5DCC1FDA0  category crt-stl
// body is Hex-Rays output, unmodified: 0001fda0.c
// RVA 0x1FDA0  EA 0x1E5DCC1FDA0  size 787
// name sub_1E5DCC1FDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1FDA0(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // r12
  __int64 *v11; // rsi
  __int64 *v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rax
  float v20; // xmm2_4
  float v21; // xmm0_4
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rax
  __int64 *v27; // rdx
  int v28; // ecx
  __int64 *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // r8

  v6 = 0x100000001B3LL
     * (a3[3]
      ^ (0x100000001B3LL * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))));
  v7 = 2 * (*(_QWORD *)(a1 + 48) & v6);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 **)(v8 + 8 * v7 + 8);
  v10 = (__int64 **)(a1 + 8);
  v11 = *(__int64 **)(a1 + 8);
  if ( v9 == v11 )
    goto LABEL_8;
  v12 = *(__int64 **)(v8 + 8 * v7);
  if ( *(_DWORD *)a3 != *((_DWORD *)v9 + 4) )
  {
    while ( v9 != v12 )
    {
      v9 = (__int64 *)v9[1];
      if ( *(_DWORD *)a3 == *((_DWORD *)v9 + 4) )
        goto LABEL_5;
    }
    v11 = v9;
LABEL_8:
    if ( *(_QWORD *)(a1 + 16) == 0x276276276276276LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v15 = sub_1E5DD09BEE4(104);
    *(_DWORD *)(v15 + 16) = *(_DWORD *)a3;
    *(_DWORD *)(v15 + 60) = 0;
    *(_DWORD *)(v15 + 97) = 0;
    *(_WORD *)(v15 + 101) = 0;
    *(_BYTE *)(v15 + 103) = 0;
    *(_OWORD *)(v15 + 24) = 0;
    *(_QWORD *)(v15 + 40) = 7;
    *(_QWORD *)(v15 + 48) = 15;
    *(_DWORD *)(v15 + 24) = 1852534389;
    *(_WORD *)(v15 + 28) = 30575;
    *(_BYTE *)(v15 + 30) = 110;
    *(_BYTE *)(v15 + 31) = 0;
    *(_DWORD *)(v15 + 56) = -1;
    *(_QWORD *)(v15 + 72) = 0;
    *(_QWORD *)(v15 + 80) = 7;
    *(_QWORD *)(v15 + 88) = 15;
    *(_DWORD *)(v15 + 64) = 1852534389;
    *(_WORD *)(v15 + 68) = 30575;
    *(_BYTE *)(v15 + 70) = 110;
    *(_BYTE *)(v15 + 71) = 0;
    *(_BYTE *)(v15 + 96) = 0;
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *(_QWORD *)(a1 + 16) + 1LL;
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
      v21 = sub_1E5DD0D37F0(v17, v14);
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
      sub_1E5DCC21F70(a1, v16);
      v25 = *(_QWORD *)(a1 + 24);
      v26 = *(__int64 **)(v25 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
      v11 = *v10;
      if ( v26 != *v10 )
      {
        v27 = *(__int64 **)(v25 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
        v28 = *(_DWORD *)(v15 + 16);
        if ( v28 == *((_DWORD *)v26 + 4) )
        {
LABEL_29:
          v11 = (__int64 *)*v26;
        }
        else
        {
          while ( v26 != v27 )
          {
            v26 = (__int64 *)v26[1];
            if ( v28 == *((_DWORD *)v26 + 4) )
              goto LABEL_29;
          }
          v11 = v26;
        }
      }
    }
    v29 = (__int64 *)v11[1];
    ++*(_QWORD *)(a1 + 16);
    *(_QWORD *)v15 = v11;
    *(_QWORD *)(v15 + 8) = v29;
    *v29 = v15;
    v11[1] = v15;
    v30 = 2 * (v6 & *(_QWORD *)(a1 + 48));
    v31 = *(_QWORD *)(a1 + 24);
    v32 = *(__int64 **)(v31 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
    if ( v32 == *v10 )
    {
      *(_QWORD *)(v31 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v15;
LABEL_36:
      *(_QWORD *)(v31 + 8 * v30 + 8) = v15;
      goto LABEL_37;
    }
    if ( v32 == v11 )
    {
      *(_QWORD *)(v31 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v15;
    }
    else if ( *(__int64 **)(v31 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8) == v29 )
    {
      goto LABEL_36;
    }
LABEL_37:
    *(_QWORD *)a2 = v15;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

