// RVA 0x504090  size 1611 B  kind function
// class -
// symbol sub_1E5DD104090  category unclassified
// body is Hex-Rays output, unmodified: 00504090.c
// RVA 0x504090  EA 0x1E5DD104090  size 1611
// name sub_1E5DD104090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD104090(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // r10d
  int v4; // ebp
  int v5; // esi
  _DWORD *v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // edi
  unsigned int v9; // r10d
  unsigned int v10; // ebp
  unsigned int v11; // r9d
  _DWORD *v12; // rax
  unsigned int v13; // r11d
  int v14; // esi
  unsigned int v15; // r8d
  unsigned int v16; // r15d
  unsigned int v17; // r12d
  unsigned __int64 v18; // rbx
  unsigned int v19; // r13d
  unsigned int v20; // ecx
  int v21; // r8d
  unsigned int v22; // r11d
  unsigned int v23; // r9d
  int v24; // edi
  int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // esi
  unsigned __int64 v28; // rsi
  int v29; // r8d
  int v30; // r11d
  int v31; // r9d
  int v32; // edx
  int v33; // r8d
  unsigned int v35; // [rsp+20h] [rbp-88h]
  unsigned int v36; // [rsp+30h] [rbp-78h]
  char v37; // [rsp+34h] [rbp-74h]
  int v39; // [rsp+50h] [rbp-58h] BYREF
  int v40; // [rsp+54h] [rbp-54h]
  int v41; // [rsp+58h] [rbp-50h]
  int v42; // [rsp+5Ch] [rbp-4Ch]
  int v43; // [rsp+60h] [rbp-48h]
  unsigned int v44; // [rsp+64h] [rbp-44h]
  unsigned int v45; // [rsp+68h] [rbp-40h]
  unsigned int v46; // [rsp+6Ch] [rbp-3Ch]

  v3 = a2[2];
  v4 = a2[3];
  v5 = *(_DWORD *)a1;
  v6 = (_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 8));
  v7 = v6[4] ^ *a2;
  v40 = a2[1];
  v39 = v7;
  v8 = v6[5] ^ v40;
  v40 = v8;
  v9 = v6[6] ^ v3;
  v41 = v9;
  v10 = v6[7] ^ v4;
  v11 = HIWORD(v8);
  v35 = HIWORD(v10);
  v12 = v6 + 8;
  v13 = v8 >> 8;
  v14 = (v5 >> 1) - 1;
  v15 = HIBYTE(v8);
  v16 = v9 >> 8;
  v17 = HIBYTE(v9);
  LODWORD(v18) = HIWORD(v9);
  v19 = HIBYTE(v10);
  v42 = v10;
  if ( v14 <= 0 )
  {
    v27 = v10 >> 8;
  }
  else
  {
    LOBYTE(v20) = BYTE1(v10);
    do
    {
      v21 = dword_1E5DD3E7A40[(unsigned __int8)v7]
          ^ dword_1E5DD3E8240[(unsigned __int8)v18]
          ^ dword_1E5DD3E7E40[(unsigned __int8)v20]
          ^ dword_1E5DD3E8640[(unsigned __int64)v8 >> 24];
      v18 = *v12 ^ (unsigned int)v21;
      v22 = v12[1]
          ^ dword_1E5DD3E7A40[(unsigned __int8)v8]
          ^ dword_1E5DD3E8640[(unsigned __int8)v17]
          ^ dword_1E5DD3E8240[(unsigned __int8)v35]
          ^ dword_1E5DD3E7E40[BYTE1(v7)];
      v9 = v12[2]
         ^ dword_1E5DD3E7A40[(unsigned __int8)v9]
         ^ dword_1E5DD3E8640[(unsigned __int8)v19]
         ^ dword_1E5DD3E8240[BYTE2(v7)]
         ^ dword_1E5DD3E7E40[BYTE1(v8)];
      v23 = v12[3]
          ^ dword_1E5DD3E7E40[(unsigned __int8)v16]
          ^ dword_1E5DD3E7A40[(unsigned __int8)v10]
          ^ dword_1E5DD3E8640[(unsigned __int64)v7 >> 24]
          ^ dword_1E5DD3E8240[BYTE2(v8)];
      v7 = v12[4]
         ^ dword_1E5DD3E7A40[(unsigned __int8)(*(_BYTE *)v12 ^ v21)]
         ^ dword_1E5DD3E8640[(unsigned __int64)v22 >> 24]
         ^ dword_1E5DD3E8240[BYTE2(v9)]
         ^ dword_1E5DD3E7E40[BYTE1(v23)];
      v24 = dword_1E5DD3E7E40[(unsigned __int8)((unsigned __int16)(*(_WORD *)v12 ^ v21) >> 8)];
      v39 = v7;
      v8 = v12[5]
         ^ dword_1E5DD3E7A40[(unsigned __int8)v22]
         ^ dword_1E5DD3E8640[(unsigned __int64)v9 >> 24]
         ^ dword_1E5DD3E8240[BYTE2(v23)]
         ^ v24;
      v40 = v8;
      --v14;
      v15 = v12[6]
          ^ dword_1E5DD3E7A40[(unsigned __int8)v9]
          ^ dword_1E5DD3E7E40[BYTE1(v22)]
          ^ dword_1E5DD3E8640[(unsigned __int64)v23 >> 24]
          ^ dword_1E5DD3E8240[BYTE2(v18)];
      v16 = v15 >> 8;
      v25 = dword_1E5DD3E7E40[BYTE1(v9)] ^ dword_1E5DD3E8640[v18 >> 24];
      LOBYTE(v18) = BYTE2(v15);
      v41 = v15;
      LOBYTE(v17) = HIBYTE(v15);
      v36 = HIBYTE(v15);
      v37 = v15;
      LOBYTE(v9) = v15;
      v26 = v12[7] ^ dword_1E5DD3E7A40[(unsigned __int8)v23] ^ dword_1E5DD3E8240[BYTE2(v22)] ^ v25;
      v12 += 8;
      v42 = v26;
      v20 = v26 >> 8;
      LOBYTE(v19) = HIBYTE(v26);
      LOBYTE(v10) = v26;
      LOBYTE(v35) = BYTE2(v26);
    }
    while ( v14 > 0 );
    LOBYTE(v18) = BYTE2(v15);
    LOBYTE(v27) = BYTE1(v26);
    LOBYTE(v15) = HIBYTE(v8);
    LOBYTE(v17) = v36;
    LOBYTE(v9) = v37;
    LOBYTE(v11) = BYTE2(v8);
    LOBYTE(v35) = BYTE2(v26);
    LOBYTE(v13) = BYTE1(v8);
  }
  v28 = *v12
      ^ dword_1E5DD3E7A40[(unsigned __int8)v7]
      ^ dword_1E5DD3E7E40[(unsigned __int8)v27]
      ^ dword_1E5DD3E8240[(unsigned __int8)v18]
      ^ (unsigned int)dword_1E5DD3E8640[(unsigned __int8)v15];
  v43 = v28;
  v44 = v12[1]
      ^ dword_1E5DD3E7A40[(unsigned __int8)v8]
      ^ dword_1E5DD3E8240[(unsigned __int8)v35]
      ^ dword_1E5DD3E8640[(unsigned __int8)v17]
      ^ dword_1E5DD3E7E40[BYTE1(v7)];
  v29 = dword_1E5DD3E8640[(unsigned __int64)v7 >> 24];
  v45 = v12[2]
      ^ dword_1E5DD3E7A40[(unsigned __int8)v9]
      ^ dword_1E5DD3E7E40[(unsigned __int8)v13]
      ^ dword_1E5DD3E8640[(unsigned __int8)v19]
      ^ dword_1E5DD3E8240[BYTE2(v7)];
  v46 = v12[3]
      ^ dword_1E5DD3E7A40[(unsigned __int8)v10]
      ^ dword_1E5DD3E7E40[(unsigned __int8)v16]
      ^ dword_1E5DD3E8240[(unsigned __int8)v11]
      ^ v29;
  v39 = v12[4]
      ^ byte_1E5DD3E7940[(unsigned __int8)v28]
      ^ ((byte_1E5DD3E7940[BYTE1(v46)]
        ^ ((byte_1E5DD3E7940[BYTE2(v45)] ^ (byte_1E5DD3E7940[(unsigned __int64)v44 >> 24] << 8)) << 8)) << 8);
  v30 = v39;
  v40 = v12[5]
      ^ byte_1E5DD3E7940[(unsigned __int8)v44]
      ^ ((byte_1E5DD3E7940[BYTE1(v28)]
        ^ ((byte_1E5DD3E7940[BYTE2(v46)] ^ (byte_1E5DD3E7940[(unsigned __int64)v45 >> 24] << 8)) << 8)) << 8);
  v31 = v40;
  v32 = byte_1E5DD3E7940[v28 >> 24] << 8;
  v41 = v12[6]
      ^ byte_1E5DD3E7940[(unsigned __int8)v45]
      ^ ((byte_1E5DD3E7940[BYTE1(v44)]
        ^ ((byte_1E5DD3E7940[BYTE2(v28)] ^ (byte_1E5DD3E7940[(unsigned __int64)v46 >> 24] << 8)) << 8)) << 8);
  v33 = v41;
  v42 = v12[7]
      ^ byte_1E5DD3E7940[(unsigned __int8)v46]
      ^ ((byte_1E5DD3E7940[BYTE1(v45)] ^ ((byte_1E5DD3E7940[BYTE2(v44)] ^ v32) << 8)) << 8);
  a3[3] = v42;
  *a3 = v30;
  a3[1] = v31;
  a3[2] = v33;
  sub_1E5DD1016B0(&v39, 0x20u);
  return 0;
}

