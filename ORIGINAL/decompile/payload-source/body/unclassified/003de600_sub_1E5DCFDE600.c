// RVA 0x3de600  size 357 B  kind function
// class -
// symbol sub_1E5DCFDE600  category unclassified
// body is Hex-Rays output, unmodified: 003de600.c
// RVA 0x3DE600  EA 0x1E5DCFDE600  size 357
// name sub_1E5DCFDE600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE600(__int64 a1)
{
  char v1; // r9
  unsigned int v3; // edi
  unsigned int v4; // edx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  int v12; // edx
  char v13; // r9
  unsigned __int8 *v14; // r10
  unsigned int v15; // edi
  unsigned int v16; // r8d
  int v17; // eax

  v1 = *(_BYTE *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 60);
  v4 = *(_DWORD *)(a1 + 24);
  if ( v1 || v4 >= *(_DWORD *)(a1 + 28) || *(_DWORD *)(a1 + 64) >= *(_DWORD *)(a1 + 68) )
  {
    if ( *(_DWORD *)(a1 + 64) >= *(_DWORD *)(a1 + 68) )
    {
      *(_DWORD *)(a1 + 60) = ++v3;
      if ( v3 > 0x10 )
        return 0xFFFFFFFFLL;
      if ( v3 >= *(_DWORD *)(a1 + 48) )
        v5 = *(_DWORD *)(a1 + 56) + 1;
      else
        v5 = (1 << v3) - 256;
      *(_DWORD *)(a1 + 68) = v5;
    }
    v6 = v3;
    if ( v1 )
    {
      v3 = 9;
      *(_DWORD *)(a1 + 68) = 256;
      *(_DWORD *)(a1 + 60) = 9;
      v6 = 9;
      *(_BYTE *)(a1 + 32) = 0;
    }
    if ( !*(_DWORD *)(a1 + 4) )
    {
      v7 = sub_1E5DCF7ABA0(*(_QWORD *)(a1 + 200), (void *)(a1 + 8), v6);
      v8 = *(_DWORD *)(a1 + 60);
      v4 = 0;
      v9 = v7;
      *(_QWORD *)(a1 + 40) += v7;
      *(_DWORD *)(a1 + 24) = 0;
      *(_DWORD *)(a1 + 4) = v7 < v8;
      v10 = 8 * v7;
      *(_DWORD *)(a1 + 28) = v10;
      if ( v10 > v8 )
      {
        *(_DWORD *)(a1 + 28) = v10 - v8 + 1;
        if ( v9 )
          goto LABEL_15;
      }
    }
    return 0xFFFFFFFFLL;
  }
LABEL_15:
  *(_DWORD *)(a1 + 24) = v4 + v3;
  v11 = v4;
  v12 = v4 & 7;
  v11 >>= 3;
  v13 = 8 - v12;
  v14 = (unsigned __int8 *)(v11 + a1 + 9);
  v15 = v3 - (8 - v12);
  v16 = *(unsigned __int8 *)(v11 + a1 + 8) >> v12;
  if ( v15 >= 8 )
  {
    v17 = *v14++ << v13;
    v16 |= v17;
    v13 += 8;
    v15 -= 8;
  }
  if ( v15 )
    v16 |= (*v14 & ((1 << v15) - 1)) << v13;
  return v16;
}

