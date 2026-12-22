// RVA 0x533760  size 1619 B  kind function
// class -
// symbol sub_1E5DD133760  category unclassified
// body is Hex-Rays output, unmodified: 00533760.c
// RVA 0x533760  EA 0x1E5DD133760  size 1619
// name sub_1E5DD133760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133760(int *a1, unsigned int a2, unsigned int *a3, _DWORD *a4)
{
  _DWORD *v4; // r15
  int v6; // r13d
  unsigned __int32 v7; // r14d
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // edi
  unsigned __int32 v10; // ebp
  _DWORD *v11; // rsi
  int v12; // r11d
  int v13; // ecx
  int v14; // ebp
  int v15; // ebx
  int v16; // r11d
  int v17; // ecx
  int v18; // r14d
  int v19; // edi
  int v20; // r10d
  int v21; // eax
  int v22; // ebp
  int v23; // r11d
  int v24; // r10d
  int v25; // eax
  int v26; // r14d
  int v27; // ebx
  int v28; // r10d
  int v29; // eax
  unsigned int v30; // r9d
  int v31; // r8d
  int v32; // r10d
  int v33; // edx
  int v34; // r10d
  int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // r8d
  unsigned int v38; // r9d

  v4 = a4;
  if ( a2 > 1 )
    return 4294967260LL;
  v6 = *a1;
  v7 = a1[2] ^ _byteswap_ulong(a3[1]);
  v8 = a1[1] ^ _byteswap_ulong(*a3);
  v9 = a1[3] ^ _byteswap_ulong(a3[2]);
  v10 = a1[4] ^ _byteswap_ulong(a3[3]);
  v11 = a1 + 5;
  if ( *a1 )
  {
    while ( 1 )
    {
      v12 = __ROR4__(
              (byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 4) ^ v7)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 2) ^ v7) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[1] ^ v7) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*(_BYTE *)v11 ^ v8) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*(_WORD *)v11 ^ v8) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((*v11 ^ v8) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(*v11 ^ v8) >> 24] << 8)) << 8)) << 8)),
              16)
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 4) ^ v7)]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 2) ^ v7) >> 8) + 768]
             | (((byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256] << 8)
               | byte_1E5DD217130[(unsigned __int8)((v11[1] ^ v7) >> 16) + 512]) << 8)) << 8));
      v13 = __ROR4__(v12, 8);
      v14 = v13
          ^ (byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256]
           | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 4) ^ v7)]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 2) ^ v7) >> 8) + 768]
               | (((byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256] << 8)
                 | byte_1E5DD217130[(unsigned __int8)((v11[1] ^ v7) >> 16) + 512]) << 8)) << 8)) << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)(*(_BYTE *)v11 ^ v8) + 768]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*(_WORD *)v11 ^ v8) >> 8) + 512]
             | ((byte_1E5DD217130[(unsigned __int8)((*v11 ^ v8) >> 16) + 256]
               | (byte_1E5DD217130[(unsigned __int64)(*v11 ^ v8) >> 24] << 8)) << 8)) << 8))
          ^ v10;
      v15 = v12
          ^ v9
          ^ __ROR4__(
              v13
            ^ (byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 4) ^ v7)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 2) ^ v7) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[1] ^ v7) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[1] ^ v7) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*(_BYTE *)v11 ^ v8) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*(_WORD *)v11 ^ v8) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((*v11 ^ v8) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(*v11 ^ v8) >> 24] << 8)) << 8)) << 8)),
              8);
      v16 = __ROR4__(
              (byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 12) ^ v14)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 6) ^ v14) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[3] ^ (unsigned int)v14) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 8) ^ v15) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 4) ^ v15) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[2] ^ (unsigned int)v15) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[2] ^ (unsigned int)v15) >> 24] << 8)) << 8)) << 8)),
              16)
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 12) ^ v14)]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 6) ^ v14) >> 8) + 768]
             | (((byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256] << 8)
               | byte_1E5DD217130[(unsigned __int8)((v11[3] ^ (unsigned int)v14) >> 16) + 512]) << 8)) << 8));
      v17 = __ROR4__(v16, 8);
      v18 = v17
          ^ (byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256]
           | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 12) ^ v14)]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 6) ^ v14) >> 8) + 768]
               | (((byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256] << 8)
                 | byte_1E5DD217130[(unsigned __int8)((v11[3] ^ (unsigned int)v14) >> 16) + 512]) << 8)) << 8)) << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 8) ^ v15) + 768]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 4) ^ v15) >> 8) + 512]
             | ((byte_1E5DD217130[(unsigned __int8)((v11[2] ^ (unsigned int)v15) >> 16) + 256]
               | (byte_1E5DD217130[(unsigned __int64)(v11[2] ^ (unsigned int)v15) >> 24] << 8)) << 8)) << 8))
          ^ v7;
      v19 = v16
          ^ v8
          ^ __ROR4__(
              v17
            ^ (byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 12) ^ v14)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 6) ^ v14) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[3] ^ (unsigned int)v14) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[3] ^ (unsigned int)v14) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 8) ^ v15) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 4) ^ v15) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[2] ^ (unsigned int)v15) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[2] ^ (unsigned int)v15) >> 24] << 8)) << 8)) << 8)),
              8);
      v20 = __ROR4__(
              (byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 20) ^ v18)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 10) ^ v18) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[5] ^ (unsigned int)v18) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 16) ^ v19) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 8) ^ v19) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[4] ^ (unsigned int)v19) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[4] ^ (unsigned int)v19) >> 24] << 8)) << 8)) << 8)),
              16)
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 20) ^ v18)]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 10) ^ v18) >> 8) + 768]
             | (((byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256] << 8)
               | byte_1E5DD217130[(unsigned __int8)((v11[5] ^ (unsigned int)v18) >> 16) + 512]) << 8)) << 8));
      v21 = __ROR4__(v20, 8);
      v22 = v21
          ^ (byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256]
           | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 20) ^ v18)]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 10) ^ v18) >> 8) + 768]
               | (((byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256] << 8)
                 | byte_1E5DD217130[(unsigned __int8)((v11[5] ^ (unsigned int)v18) >> 16) + 512]) << 8)) << 8)) << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 16) ^ v19) + 768]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 8) ^ v19) >> 8) + 512]
             | ((byte_1E5DD217130[(unsigned __int8)((v11[4] ^ (unsigned int)v19) >> 16) + 256]
               | (byte_1E5DD217130[(unsigned __int64)(v11[4] ^ (unsigned int)v19) >> 24] << 8)) << 8)) << 8))
          ^ v14;
      v23 = v20
          ^ v15
          ^ __ROR4__(
              v21
            ^ (byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 20) ^ v18)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 10) ^ v18) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[5] ^ (unsigned int)v18) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[5] ^ (unsigned int)v18) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 16) ^ v19) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 8) ^ v19) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[4] ^ (unsigned int)v19) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[4] ^ (unsigned int)v19) >> 24] << 8)) << 8)) << 8)),
              8);
      v24 = __ROR4__(
              (byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 28) ^ v22)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 14) ^ v22) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[7] ^ (unsigned int)v22) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 24) ^ v23) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 12) ^ v23) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[6] ^ (unsigned int)v23) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[6] ^ (unsigned int)v23) >> 24] << 8)) << 8)) << 8)),
              16)
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 28) ^ v22)]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 14) ^ v22) >> 8) + 768]
             | (((byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256] << 8)
               | byte_1E5DD217130[(unsigned __int8)((v11[7] ^ (unsigned int)v22) >> 16) + 512]) << 8)) << 8));
      v25 = __ROR4__(v24, 8);
      v26 = v25
          ^ (byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256]
           | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 28) ^ v22)]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 14) ^ v22) >> 8) + 768]
               | (((byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256] << 8)
                 | byte_1E5DD217130[(unsigned __int8)((v11[7] ^ (unsigned int)v22) >> 16) + 512]) << 8)) << 8)) << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 24) ^ v23) + 768]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 12) ^ v23) >> 8) + 512]
             | ((byte_1E5DD217130[(unsigned __int8)((v11[6] ^ (unsigned int)v23) >> 16) + 256]
               | (byte_1E5DD217130[(unsigned __int64)(v11[6] ^ (unsigned int)v23) >> 24] << 8)) << 8)) << 8))
          ^ v18;
      v27 = v24
          ^ v19
          ^ __ROR4__(
              v25
            ^ (byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 28) ^ v22)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 14) ^ v22) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[7] ^ (unsigned int)v22) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[7] ^ (unsigned int)v22) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 24) ^ v23) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 12) ^ v23) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[6] ^ (unsigned int)v23) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[6] ^ (unsigned int)v23) >> 24] << 8)) << 8)) << 8)),
              8);
      v28 = __ROR4__(
              (byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256]
             | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 36) ^ v26)]
               | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 18) ^ v26) >> 8) + 768]
                 | (((byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256] << 8)
                   | byte_1E5DD217130[(unsigned __int8)((v11[9] ^ (unsigned int)v26) >> 16) + 512]) << 8)) << 8)) << 8))
            ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 32) ^ v27) + 768]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 16) ^ v27) >> 8) + 512]
               | ((byte_1E5DD217130[(unsigned __int8)((v11[8] ^ (unsigned int)v27) >> 16) + 256]
                 | (byte_1E5DD217130[(unsigned __int64)(v11[8] ^ (unsigned int)v27) >> 24] << 8)) << 8)) << 8)),
              16)
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 36) ^ v26)]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 18) ^ v26) >> 8) + 768]
             | (((byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256] << 8)
               | byte_1E5DD217130[(unsigned __int8)((v11[9] ^ (unsigned int)v26) >> 16) + 512]) << 8)) << 8));
      v29 = __ROR4__(v28, 8);
      v10 = v29
          ^ (byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256]
           | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 36) ^ v26)]
             | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 18) ^ v26) >> 8) + 768]
               | (((byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256] << 8)
                 | byte_1E5DD217130[(unsigned __int8)((v11[9] ^ (unsigned int)v26) >> 16) + 512]) << 8)) << 8)) << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 32) ^ v27) + 768]
           | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 16) ^ v27) >> 8) + 512]
             | ((byte_1E5DD217130[(unsigned __int8)((v11[8] ^ (unsigned int)v27) >> 16) + 256]
               | (byte_1E5DD217130[(unsigned __int64)(v11[8] ^ (unsigned int)v27) >> 24] << 8)) << 8)) << 8))
          ^ v22;
      v9 = v28
         ^ v23
         ^ __ROR4__(
             v29
           ^ (byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256]
            | ((byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 36) ^ v26)]
              | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 18) ^ v26) >> 8) + 768]
                | (((byte_1E5DD217130[((unsigned __int64)(v11[9] ^ (unsigned int)v26) >> 24) + 256] << 8)
                  | byte_1E5DD217130[(unsigned __int8)((v11[9] ^ (unsigned int)v26) >> 16) + 512]) << 8)) << 8)) << 8))
           ^ (byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 32) ^ v27) + 768]
            | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 16) ^ v27) >> 8) + 512]
              | ((byte_1E5DD217130[(unsigned __int8)((v11[8] ^ (unsigned int)v27) >> 16) + 256]
                | (byte_1E5DD217130[(unsigned __int64)(v11[8] ^ (unsigned int)v27) >> 24] << 8)) << 8)) << 8)),
             8);
      v30 = v11[10] ^ v9;
      v31 = byte_1E5DD217130[((unsigned __int64)(v11[11] ^ v10) >> 24) + 256];
      v32 = byte_1E5DD217130[(unsigned __int8)(*((_BYTE *)v11 + 44) ^ v10)]
          | ((byte_1E5DD217130[(unsigned __int8)((unsigned __int16)(*((_WORD *)v11 + 22) ^ v10) >> 8) + 768]
            | (((v31 << 8) | byte_1E5DD217130[(unsigned __int8)((v11[11] ^ v10) >> 16) + 512]) << 8)) << 8);
      v11 += 12;
      v33 = (v31 | (v32 << 8))
          ^ (byte_1E5DD217130[(unsigned __int8)v30 + 768]
           | ((byte_1E5DD217130[BYTE1(v30) + 512]
             | ((byte_1E5DD217130[BYTE2(v30) + 256] | (byte_1E5DD217130[(unsigned __int64)v30 >> 24] << 8)) << 8)) << 8));
      v34 = __ROR4__(v33, 16) ^ v32;
      v35 = __ROR4__(v34, 8) ^ v33;
      v7 = v35 ^ v26;
      v8 = v34 ^ v27 ^ __ROR4__(v35, 8);
      if ( !--v6 )
        break;
      v9 ^= v11[3] | v10;
      v7 ^= __ROR4__(v8 & *v11, 31);
      v10 ^= __ROR4__(v9 & v11[2], 31);
      v8 ^= v11[1] | v7;
      v11 += 4;
    }
    v4 = a4;
  }
  v36 = v10 ^ v11[1];
  v37 = v8 ^ v11[2];
  v38 = v7 ^ v11[3];
  *v4 = _byteswap_ulong(v9 ^ *v11);
  v4[1] = _byteswap_ulong(v36);
  v4[2] = _byteswap_ulong(v37);
  v4[3] = _byteswap_ulong(v38);
  return 0;
}

