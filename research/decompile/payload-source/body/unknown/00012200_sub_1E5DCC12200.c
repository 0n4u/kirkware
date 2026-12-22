// RVA 0x12200  size 382 B  kind function
// class -
// symbol sub_1E5DCC12200  category unknown
// body is Hex-Rays output, unmodified: 00012200.c
// RVA 0x12200  EA 0x1E5DCC12200  size 382
// name sub_1E5DCC12200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC12200(unsigned int *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r10
  _DWORD *v4; // r8
  int v5; // edx
  _DWORD *v6; // r8
  __int64 v7; // r10
  int v8; // edx
  _DWORD *v9; // r8
  __int64 v10; // r10
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx

  v1 = *a1;
  v2 = 624;
  if ( *a1 == 624 )
  {
    v4 = a1 + 2;
    do
    {
      v5 = *v4 ^ *(v4 - 1);
      ++v4;
      v4[622] = ((*(v4 - 2) ^ v5 & 0x7FFFFFFFu) >> 1)
              ^ v4[395]
              ^ (((*((_BYTE *)v4 - 8) ^ (unsigned __int8)v5) & 1) != 0 ? 0x9908B0DF : 0);
      --v2;
    }
    while ( v2 );
    v1 = *a1;
  }
  else if ( v1 >= 0x4E0 )
  {
    v6 = a1 + 626;
    v7 = 227;
    do
    {
      v8 = *v6 ^ *(v6 - 1);
      ++v6;
      *(v6 - 626) = ((*(v6 - 2) ^ v8 & 0x7FFFFFFFu) >> 1)
                  ^ v6[395]
                  ^ (((*((_BYTE *)v6 - 8) ^ (unsigned __int8)v8) & 1) != 0 ? 0x9908B0DF : 0);
      --v7;
    }
    while ( v7 );
    v9 = a1 + 853;
    v10 = 396;
    do
    {
      v11 = *v9 ^ *(v9 - 1);
      ++v9;
      *(v9 - 626) = ((*(v9 - 2) ^ v11 & 0x7FFFFFFFu) >> 1)
                  ^ *(v9 - 853)
                  ^ (((*((_BYTE *)v9 - 8) ^ (unsigned __int8)v11) & 1) != 0 ? 0x9908B0DF : 0);
      --v10;
    }
    while ( v10 );
    v1 = 0;
    a1[624] = a1[397] ^ ((a1[1248] ^ (a1[1] ^ a1[1248]) & 0x7FFFFFFF) >> 1) ^ ((a1[1] & 1) != 0 ? 0x9908B0DF : 0);
    *a1 = 0;
  }
  v12 = a1[v1 + 1];
  *a1 = v1 + 1;
  v13 = v12
      ^ a1[1249]
      & (v12 >> 11)
      ^ (((v12 ^ a1[1249] & (v12 >> 11)) & 0xFF3A58AD) << 7)
      ^ (((v12 ^ a1[1249] & (v12 >> 11) ^ (((v12 ^ a1[1249] & (v12 >> 11)) & 0xFF3A58AD) << 7)) & 0xFFFFDF8C) << 15);
  return v13 ^ (v13 >> 18);
}

