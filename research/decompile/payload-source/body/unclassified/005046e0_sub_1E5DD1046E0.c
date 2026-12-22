// RVA 0x5046e0  size 1605 B  kind function
// class -
// symbol sub_1E5DD1046E0  category unclassified
// body is Hex-Rays output, unmodified: 005046e0.c
// RVA 0x5046E0  EA 0x1E5DD1046E0  size 1605
// name sub_1E5DD1046E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1046E0(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // r10d
  int v4; // ebp
  int v5; // esi
  _DWORD *v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // edi
  unsigned __int64 v9; // r10
  unsigned int v10; // ebp
  unsigned int v11; // r9d
  _DWORD *v12; // rax
  unsigned int v13; // r11d
  unsigned int v14; // edx
  int v15; // esi
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  unsigned int v18; // r12d
  unsigned int v19; // r8d
  unsigned int v20; // r13d
  unsigned int v21; // r11d
  unsigned int v22; // r9d
  int v23; // edi
  int v24; // edx
  unsigned int v25; // esi
  int v26; // r8d
  int v27; // r8d
  unsigned __int64 v28; // rbx
  int v29; // r11d
  int v30; // r9d
  unsigned int v31; // r8d
  int v32; // edx
  unsigned int v34; // [rsp+20h] [rbp-88h]
  unsigned int v35; // [rsp+24h] [rbp-84h]
  char v36; // [rsp+3Ch] [rbp-6Ch]
  int v38; // [rsp+50h] [rbp-58h] BYREF
  int v39; // [rsp+54h] [rbp-54h]
  unsigned int v40; // [rsp+58h] [rbp-50h]
  int v41; // [rsp+5Ch] [rbp-4Ch]
  unsigned int v42; // [rsp+60h] [rbp-48h]
  unsigned int v43; // [rsp+64h] [rbp-44h]
  int v44; // [rsp+68h] [rbp-40h]
  unsigned int v45; // [rsp+6Ch] [rbp-3Ch]

  v3 = a2[2];
  v4 = a2[3];
  v5 = *(_DWORD *)a1;
  v6 = (_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 8));
  v7 = v6[4] ^ *a2;
  v39 = a2[1];
  v38 = v7;
  v8 = v6[5] ^ v39;
  v39 = v8;
  LODWORD(v9) = v6[6] ^ v3;
  v40 = v9;
  v10 = v6[7] ^ v4;
  v11 = HIWORD(v8);
  v34 = HIWORD(v10);
  v12 = v6 + 8;
  v13 = HIBYTE(v8);
  v14 = HIBYTE(v10);
  v15 = (v5 >> 1) - 1;
  v16 = v8 >> 8;
  v17 = BYTE3(v9);
  v18 = (unsigned int)v9 >> 8;
  v19 = WORD1(v9);
  v20 = v10 >> 8;
  v41 = v10;
  v35 = HIBYTE(v10);
  if ( v15 > 0 )
  {
    do
    {
      v16 = *v12
          ^ dword_1E5DD3E6940[(unsigned __int8)v7]
          ^ dword_1E5DD3E7540[(unsigned __int8)v35]
          ^ dword_1E5DD3E7140[(unsigned __int8)v19]
          ^ dword_1E5DD3E6D40[(unsigned __int8)v16];
      v21 = v12[1]
          ^ dword_1E5DD3E6940[(unsigned __int8)v8]
          ^ dword_1E5DD3E6D40[(unsigned __int8)v18]
          ^ dword_1E5DD3E7140[(unsigned __int8)v34]
          ^ dword_1E5DD3E7540[(unsigned __int64)v7 >> 24];
      v9 = v12[2]
         ^ dword_1E5DD3E6D40[(unsigned __int8)v20]
         ^ dword_1E5DD3E6940[(unsigned __int8)v9]
         ^ dword_1E5DD3E7140[BYTE2(v7)]
         ^ (unsigned int)dword_1E5DD3E7540[(unsigned __int64)v8 >> 24];
      v22 = v12[3]
          ^ dword_1E5DD3E6940[(unsigned __int8)v10]
          ^ dword_1E5DD3E7540[(unsigned __int8)v17]
          ^ dword_1E5DD3E6D40[BYTE1(v7)]
          ^ dword_1E5DD3E7140[BYTE2(v8)];
      v7 = v12[4]
         ^ dword_1E5DD3E6940[(unsigned __int8)v16]
         ^ dword_1E5DD3E6D40[BYTE1(v21)]
         ^ dword_1E5DD3E7140[BYTE2(v9)]
         ^ dword_1E5DD3E7540[(unsigned __int64)v22 >> 24];
      v23 = dword_1E5DD3E7140[BYTE2(v22)];
      v38 = v7;
      v8 = v12[5]
         ^ dword_1E5DD3E6940[(unsigned __int8)v21]
         ^ dword_1E5DD3E7540[(unsigned __int64)v16 >> 24]
         ^ dword_1E5DD3E6D40[BYTE1(v9)]
         ^ v23;
      v39 = v8;
      --v15;
      v40 = v12[6]
          ^ dword_1E5DD3E6940[(unsigned __int8)v9]
          ^ dword_1E5DD3E7140[BYTE2(v16)]
          ^ dword_1E5DD3E7540[(unsigned __int64)v21 >> 24]
          ^ dword_1E5DD3E6D40[BYTE1(v22)];
      v17 = HIBYTE(v40);
      v24 = dword_1E5DD3E7140[BYTE2(v21)] ^ dword_1E5DD3E7540[v9 >> 24];
      LOBYTE(v9) = v40;
      LOBYTE(v16) = BYTE1(v8);
      v18 = v40 >> 8;
      LOBYTE(v19) = BYTE2(v40);
      v14 = v12[7] ^ dword_1E5DD3E6940[(unsigned __int8)v22] ^ dword_1E5DD3E6D40[BYTE1(v16)] ^ v24;
      v12 += 8;
      v36 = v14;
      v11 = HIWORD(v14);
      LOBYTE(v20) = BYTE1(v14);
      v41 = v14;
      LOBYTE(v10) = v14;
      LOBYTE(v35) = HIBYTE(v14);
      LOBYTE(v34) = BYTE2(v14);
    }
    while ( v15 > 0 );
    LOBYTE(v16) = BYTE1(v8);
    LOBYTE(v14) = HIBYTE(v14);
    LOBYTE(v13) = HIBYTE(v8);
    LOBYTE(v19) = BYTE2(v40);
    LOBYTE(v9) = v40;
    LOBYTE(v10) = v36;
    LOBYTE(v34) = v11;
    LOBYTE(v11) = BYTE2(v8);
  }
  v25 = *v12
      ^ dword_1E5DD3E6940[(unsigned __int8)v7]
      ^ dword_1E5DD3E6D40[(unsigned __int8)v16]
      ^ dword_1E5DD3E7140[(unsigned __int8)v19]
      ^ dword_1E5DD3E7540[(unsigned __int8)v14];
  v26 = dword_1E5DD3E7540[(unsigned __int64)v7 >> 24];
  v42 = v25;
  v43 = v12[1]
      ^ dword_1E5DD3E6940[(unsigned __int8)v8]
      ^ dword_1E5DD3E6D40[(unsigned __int8)v18]
      ^ dword_1E5DD3E7140[(unsigned __int8)v34]
      ^ v26;
  v27 = dword_1E5DD3E6D40[BYTE1(v7)];
  v28 = v12[2]
      ^ dword_1E5DD3E6940[(unsigned __int8)v9]
      ^ dword_1E5DD3E6D40[(unsigned __int8)v20]
      ^ dword_1E5DD3E7540[(unsigned __int8)v13]
      ^ (unsigned int)dword_1E5DD3E7140[BYTE2(v7)];
  v44 = v28;
  v45 = v12[3]
      ^ dword_1E5DD3E6940[(unsigned __int8)v10]
      ^ dword_1E5DD3E7140[(unsigned __int8)v11]
      ^ dword_1E5DD3E7540[(unsigned __int8)v17]
      ^ v27;
  v38 = v12[4]
      ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v25]
      ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE1(v43)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v28)]
          ^ ((unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v45 >> 24] << 8)) << 8)) << 8);
  v29 = v38;
  v39 = v12[5]
      ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v43]
      ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE1(v28)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v45)]
          ^ ((unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v25 >> 24] << 8)) << 8)) << 8);
  v30 = v39;
  v32 = (unsigned __int8)byte_1E5DD3E6840[BYTE2(v43)] ^ ((unsigned __int8)byte_1E5DD3E6840[v28 >> 24] << 8);
  v40 = v12[6]
      ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v28]
      ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE1(v45)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v25)]
          ^ ((unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v43 >> 24] << 8)) << 8)) << 8);
  v31 = v40;
  v41 = v12[7]
      ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v45]
      ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE1(v25)] ^ (v32 << 8)) << 8);
  a3[3] = v41;
  *a3 = v29;
  a3[1] = v30;
  a3[2] = v31;
  sub_1E5DD1016B0(&v38, 0x20u);
  return 0;
}

