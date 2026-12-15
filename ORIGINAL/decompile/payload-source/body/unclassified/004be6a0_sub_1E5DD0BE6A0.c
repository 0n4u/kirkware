// RVA 0x4be6a0  size 237 B  kind function
// class -
// symbol sub_1E5DD0BE6A0  category unclassified
// body is Hex-Rays output, unmodified: 004be6a0.c
// RVA 0x4BE6A0  EA 0x1E5DD0BE6A0  size 237
// name sub_1E5DD0BE6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE6A0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  _BYTE *v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // edx
  __int64 v10; // rcx
  _BYTE *v11; // r9
  unsigned int v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rcx
  _BYTE *v15; // r9
  __int64 v16; // rcx

  if ( !*(_DWORD *)(a1 + 16) )
    return 0xFFFFFFFFLL;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = 0;
  v7 = (_BYTE *)(v5 + *(int *)(a1 + 16));
  v8 = 0;
  v9 = -1;
  v10 = *v7 & 0xF;
  v11 = &v7[-byte_1E5DD1F40A0[v10]];
  v12 = *((_DWORD *)v11 - 1) >> byte_1E5DD1F40A0[v10 + 16];
  if ( !v12 )
    return 0xFFFFFFFFLL;
  v13 = **(unsigned int **)(a2 + 16);
  do
  {
    v14 = *v11 & 0xF;
    v15 = &v11[-byte_1E5DD1F40A0[v14]];
    v6 += *((_DWORD *)v15 - 1) >> byte_1E5DD1F40A0[v14 + 16];
    if ( a3 < v5 + v13 + (unsigned __int64)v6 )
      break;
    ++v8;
    v16 = *v15 & 0xF;
    v11 = &v15[-byte_1E5DD1F40A0[v16]];
    v9 = (*((_DWORD *)v11 - 1) >> byte_1E5DD1F40A0[v16 + 16]) - 1;
  }
  while ( v8 < v12 );
  if ( !v8 )
    return (unsigned int)-1;
  return v9;
}

