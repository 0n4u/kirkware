// RVA 0x1ae840  size 527 B  kind function
// class -
// symbol sub_1E5DCDAE840  category crt-stl
// body is Hex-Rays output, unmodified: 001ae840.c
// RVA 0x1AE840  EA 0x1E5DCDAE840  size 527
// name sub_1E5DCDAE840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAE840(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // r12
  __int64 *v11; // rsi
  __int64 *v12; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 *v22; // rdx
  int v23; // ecx
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // r8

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
    if ( *(_QWORD *)(a1 + 16) == 0xAAAAAAAAAAAAAAALL )
      sub_1E5DD09D640("unordered_map/set too long");
    v14 = sub_1E5DD09BEE4(24);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)a3;
    v15 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    v17 = *(_QWORD *)(a1 + 56);
    if ( v17 < 0 )
    {
      v19 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v17 >> 1);
      v18 = (float)(int)v19 + (float)(int)v19;
    }
    else
    {
      v18 = (float)(int)v17;
    }
    if ( (float)(v16 / v18) > *(float *)a1 )
    {
      sub_1E5DCDB0B90(a1);
      v20 = *(_QWORD *)(a1 + 24);
      v21 = *(__int64 **)(v20 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
      v11 = *v10;
      if ( v21 != *v10 )
      {
        v22 = *(__int64 **)(v20 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
        v23 = *(_DWORD *)(v14 + 16);
        if ( v23 == *((_DWORD *)v21 + 4) )
        {
LABEL_20:
          v11 = (__int64 *)*v21;
        }
        else
        {
          while ( v21 != v22 )
          {
            v21 = (__int64 *)v21[1];
            if ( v23 == *((_DWORD *)v21 + 4) )
              goto LABEL_20;
          }
          v11 = v21;
        }
      }
    }
    v24 = (__int64 *)v11[1];
    ++*(_QWORD *)(a1 + 16);
    *(_QWORD *)v14 = v11;
    *(_QWORD *)(v14 + 8) = v24;
    *v24 = v14;
    v11[1] = v14;
    v25 = 2 * (v6 & *(_QWORD *)(a1 + 48));
    v26 = *(_QWORD *)(a1 + 24);
    v27 = *(__int64 **)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
    if ( v27 == *v10 )
    {
      *(_QWORD *)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v14;
LABEL_27:
      *(_QWORD *)(v26 + 8 * v25 + 8) = v14;
      goto LABEL_28;
    }
    if ( v27 == v11 )
    {
      *(_QWORD *)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v14;
    }
    else if ( *(__int64 **)(v26 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8) == v24 )
    {
      goto LABEL_27;
    }
LABEL_28:
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
LABEL_5:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

