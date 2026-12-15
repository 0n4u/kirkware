// RVA 0x536900  size 465 B  kind function
// class -
// symbol sub_1E5DD136900  category unclassified
// body is Hex-Rays output, unmodified: 00536900.c
// RVA 0x536900  EA 0x1E5DD136900  size 465
// name sub_1E5DD136900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136900(_BYTE *a1)
{
  __int64 result; // rax
  __int64 v3; // r9
  _BYTE *v4; // rax
  __int64 v5; // r10
  _DWORD *v6; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // r12d
  unsigned int *v13; // r15
  unsigned int v14; // ebp
  unsigned int v15; // r8d
  unsigned int v16; // edi
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v21; // ecx
  unsigned int v22; // r11d
  unsigned int v23; // ebp
  unsigned __int32 v24; // esi
  unsigned int v25; // r11d
  unsigned int v26; // eax

  result = sub_1E5DD136AE0();
  if ( !(_DWORD)result )
  {
    v3 = (unsigned __int8)*a1;
    if ( *a1 )
    {
      v4 = a1 + 12;
      v5 = 0;
      v6 = &a1[16 * (unsigned __int8)*a1 + 12];
      do
      {
        v7 = *((_DWORD *)v4 - 2);
        ++v5;
        v8 = *(v6 - 2);
        v6 -= 4;
        *((_DWORD *)v4 - 2) = v8;
        v4 += 16;
        v6[2] = v7;
        --v3;
        v9 = *((_DWORD *)v4 - 5);
        *((_DWORD *)v4 - 5) = v6[3];
        v6[3] = v9;
        v10 = *((_DWORD *)v4 - 4);
        *((_DWORD *)v4 - 4) = v6[4];
        v6[4] = v10;
        v11 = *((_DWORD *)v4 - 3);
        *((_DWORD *)v4 - 3) = v6[5];
        v6[5] = v11;
      }
      while ( v5 < v3 );
    }
    v12 = 1;
    if ( *a1 > 1u )
    {
      v13 = (unsigned int *)(a1 + 32);
      do
      {
        v14 = *(v13 - 2);
        v15 = *(v13 - 3);
        v16 = v14;
        v17 = *v13;
        v18 = v14;
        v19 = *(v13 - 1);
        v13 += 4;
        v20 = ((v19 & 0xFFFF00FF) << 8) ^ (v19 >> 8) & 0xFF00FF;
        v21 = (v15 << 16) ^ ((unsigned __int64)v15 >> 16);
        v22 = (((v20 ^ v14) & 0xFFFF00FF) << 8) ^ ((v20 ^ v14) >> 8) & 0xFF00FF;
        v23 = v21 ^ _byteswap_ulong(v14);
        ++v12;
        v24 = _byteswap_ulong(v17);
        v25 = v21 ^ v24 ^ v22;
        *(v13 - 6) = v25 ^ ((v17 ^ v20) >> 16) ^ ((v20 ^ v17) << 16) ^ v15;
        v26 = v25
            ^ ((((v17 ^ v20) >> 16) ^ ((v20 ^ v17) << 16)) << 16)
            ^ ((unsigned __int64)(((v17 ^ v20) >> 16) ^ ((v20 ^ v17) << 16)) >> 16);
        *(v13 - 7) = (v18 << 16) ^ HIWORD(v16) ^ ((v26 & 0xFFFF00FF) << 8) ^ (v26 >> 8) & 0xFF00FF;
        *(v13 - 4) = v20 ^ v23 ^ _byteswap_ulong(v25);
        *(v13 - 5) = v24 ^ (v25 << 16) ^ HIWORD(v25) ^ _byteswap_ulong(v23);
      }
      while ( v12 < (unsigned __int8)*a1 );
    }
    return 0;
  }
  return result;
}

