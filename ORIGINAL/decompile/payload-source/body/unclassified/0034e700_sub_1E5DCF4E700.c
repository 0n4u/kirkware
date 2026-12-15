// RVA 0x34e700  size 770 B  kind function
// class -
// symbol sub_1E5DCF4E700  category unclassified
// body is Hex-Rays output, unmodified: 0034e700.c
// RVA 0x34E700  EA 0x1E5DCF4E700  size 770
// name sub_1E5DCF4E700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4E700(int a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned int i; // ecx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  int v12; // edx
  _DWORD *v13; // r8
  unsigned int v14; // edx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r9
  unsigned int v17; // ecx
  char v18; // dl

  v3 = a3;
  for ( i = ~a1; v3; --v3 )
  {
    if ( ((unsigned __int8)a2 & 3) == 0 )
      break;
    v6 = (unsigned __int8)(i ^ *a2++);
    i = dword_1E5DD25CC00[v6] ^ (i >> 8);
  }
  if ( v3 >= 0x20 )
  {
    v7 = v3 >> 5;
    v3 += -32LL * (v3 >> 5);
    do
    {
      v8 = *((_DWORD *)a2 + 1)
         ^ dword_1E5DD25CC00[(unsigned __int8)(*a2 ^ i) + 768]
         ^ dword_1E5DD25CC00[(unsigned __int64)(*(_DWORD *)a2 ^ i) >> 24]
         ^ dword_1E5DD25CC00[(unsigned __int8)((unsigned __int16)(*(_WORD *)a2 ^ i) >> 8) + 512]
         ^ dword_1E5DD25CC00[(unsigned __int8)((*(_DWORD *)a2 ^ i) >> 16) + 256];
      v9 = *((_DWORD *)a2 + 2)
         ^ dword_1E5DD25CC00[(unsigned __int8)v8 + 768]
         ^ dword_1E5DD25CC00[(unsigned __int64)v8 >> 24]
         ^ dword_1E5DD25CC00[(unsigned __int8)((unsigned __int16)(*((_WORD *)a2 + 2)
                                                                ^ LOWORD(dword_1E5DD25CC00[(unsigned __int8)(*a2 ^ i)
                                                                                         + 768])
                                                                ^ LOWORD(dword_1E5DD25CC00[(unsigned __int64)(*(_DWORD *)a2 ^ i) >> 24])
                                                                ^ LOWORD(dword_1E5DD25CC00[(unsigned __int8)((unsigned __int16)(*(_WORD *)a2 ^ i) >> 8)
                                                                                         + 512])
                                                                ^ LOWORD(dword_1E5DD25CC00[(unsigned __int8)((*(_DWORD *)a2 ^ i) >> 16)
                                                                                         + 256])) >> 8)
                           + 512]
         ^ dword_1E5DD25CC00[BYTE2(v8) + 256];
      v10 = *((_DWORD *)a2 + 3)
          ^ dword_1E5DD25CC00[(unsigned __int8)v9 + 768]
          ^ dword_1E5DD25CC00[(unsigned __int64)v9 >> 24]
          ^ dword_1E5DD25CC00[BYTE1(v9) + 512]
          ^ dword_1E5DD25CC00[BYTE2(v9) + 256];
      v11 = *((_DWORD *)a2 + 4)
          ^ dword_1E5DD25CC00[(unsigned __int8)v10 + 768]
          ^ dword_1E5DD25CC00[(unsigned __int64)v10 >> 24]
          ^ dword_1E5DD25CC00[BYTE1(v10) + 512]
          ^ dword_1E5DD25CC00[BYTE2(v10) + 256];
      v12 = dword_1E5DD25CC00[(unsigned __int64)(*((_DWORD *)a2 + 5)
                                               ^ dword_1E5DD25CC00[(unsigned __int8)v11 + 768]
                                               ^ dword_1E5DD25CC00[(unsigned __int64)v11 >> 24]
                                               ^ dword_1E5DD25CC00[BYTE1(v11) + 512]
                                               ^ dword_1E5DD25CC00[BYTE2(v11) + 256]) >> 24]
          ^ dword_1E5DD25CC00[(unsigned __int8)((unsigned __int16)(*((_WORD *)a2 + 10)
                                                                 ^ LOWORD(dword_1E5DD25CC00[(unsigned __int8)v11 + 768])
                                                                 ^ LOWORD(dword_1E5DD25CC00[(unsigned __int64)v11 >> 24])
                                                                 ^ LOWORD(dword_1E5DD25CC00[BYTE1(v11) + 512])
                                                                 ^ LOWORD(dword_1E5DD25CC00[BYTE2(v11) + 256])) >> 8)
                            + 512]
          ^ dword_1E5DD25CC00[(unsigned __int8)((*((_DWORD *)a2 + 5)
                                               ^ dword_1E5DD25CC00[(unsigned __int8)v11 + 768]
                                               ^ dword_1E5DD25CC00[(unsigned __int64)v11 >> 24]
                                               ^ dword_1E5DD25CC00[BYTE1(v11) + 512]
                                               ^ dword_1E5DD25CC00[BYTE2(v11) + 256]) >> 16)
                            + 256];
      v13 = a2 + 28;
      v14 = *((_DWORD *)a2 + 6)
          ^ dword_1E5DD25CC00[(unsigned __int8)(a2[20]
                                              ^ LOBYTE(dword_1E5DD25CC00[(unsigned __int8)v11 + 768])
                                              ^ LOBYTE(dword_1E5DD25CC00[(unsigned __int64)v11 >> 24])
                                              ^ LOBYTE(dword_1E5DD25CC00[BYTE1(v11) + 512])
                                              ^ LOBYTE(dword_1E5DD25CC00[BYTE2(v11) + 256]))
                            + 768]
          ^ v12;
      a2 += 32;
      v15 = (unsigned int)*v13
          ^ dword_1E5DD25CC00[(unsigned __int8)v14 + 768]
          ^ dword_1E5DD25CC00[(unsigned __int64)v14 >> 24]
          ^ dword_1E5DD25CC00[BYTE1(v14) + 512]
          ^ (unsigned __int64)dword_1E5DD25CC00[BYTE2(v14) + 256];
      i = dword_1E5DD25CC00[(unsigned __int8)v15 + 768]
        ^ dword_1E5DD25CC00[v15 >> 24]
        ^ dword_1E5DD25CC00[(unsigned __int8)((unsigned __int16)(*v13
                                                               ^ dword_1E5DD25CC00[(unsigned __int8)v14 + 768]
                                                               ^ dword_1E5DD25CC00[(unsigned __int64)v14 >> 24]
                                                               ^ dword_1E5DD25CC00[BYTE1(v14) + 512]
                                                               ^ dword_1E5DD25CC00[BYTE2(v14) + 256]) >> 8)
                          + 512]
        ^ dword_1E5DD25CC00[(unsigned __int8)((*v13
                                             ^ dword_1E5DD25CC00[(unsigned __int8)v14 + 768]
                                             ^ dword_1E5DD25CC00[(unsigned __int64)v14 >> 24]
                                             ^ dword_1E5DD25CC00[BYTE1(v14) + 512]
                                             ^ dword_1E5DD25CC00[BYTE2(v14) + 256]) >> 16)
                          + 256];
      --v7;
    }
    while ( v7 );
  }
  if ( v3 >= 4 )
  {
    v16 = v3 >> 2;
    v3 += -4LL * (v3 >> 2);
    do
    {
      v17 = *(_DWORD *)a2 ^ i;
      a2 += 4;
      i = dword_1E5DD25CC00[(unsigned __int8)v17 + 768]
        ^ dword_1E5DD25CC00[(unsigned __int64)v17 >> 24]
        ^ dword_1E5DD25CC00[BYTE1(v17) + 512]
        ^ dword_1E5DD25CC00[BYTE2(v17) + 256];
      --v16;
    }
    while ( v16 );
  }
  for ( ; v3; --v3 )
  {
    v18 = *a2++;
    i = dword_1E5DD25CC00[(unsigned __int8)(i ^ v18)] ^ (i >> 8);
  }
  return ~i;
}

