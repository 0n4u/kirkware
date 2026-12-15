// RVA 0x5310b0  size 745 B  kind function
// class -
// symbol sub_1E5DD1310B0  category unclassified
// body is Hex-Rays output, unmodified: 005310b0.c
// RVA 0x5310B0  EA 0x1E5DD1310B0  size 745
// name sub_1E5DD1310B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1310B0(unsigned int *a1)
{
  unsigned int *v1; // rbx
  int v2; // r10d
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  unsigned int v5; // ecx
  unsigned int v6; // ebp
  unsigned int v7; // eax
  int v8; // r9d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  int v13; // r9d
  unsigned int v14; // esi
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // r15d
  unsigned int v19; // r13d
  unsigned int v20; // r11d
  unsigned int v21; // edi
  unsigned int v22; // edx
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // ecx
  unsigned int v26; // r14d
  unsigned int v27; // edx
  unsigned int v28; // r10d
  unsigned int v29; // edx
  unsigned int v30; // r8d
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // r9d
  unsigned int v40; // r8d
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // r8d
  unsigned int v45; // edx
  unsigned int v46; // eax
  unsigned int v47; // eax
  __int64 result; // rax
  unsigned int v49; // [rsp+0h] [rbp-58h]
  unsigned int v50; // [rsp+4h] [rbp-54h]
  unsigned int v52; // [rsp+68h] [rbp+10h]
  unsigned int v53; // [rsp+70h] [rbp+18h]
  unsigned int v54; // [rsp+78h] [rbp+20h]

  v1 = a1;
  v2 = a1[4] + *a1;
  v3 = ((a1[12] ^ v2) << 16) | ((a1[12] ^ v2) >> 16);
  v4 = v3 + a1[8];
  v5 = ((a1[4] ^ v4) << 12) | ((a1[4] ^ v4) >> 20);
  v6 = v2 + v5;
  v52 = ((v3 ^ (v2 + v5)) << 8) | ((v3 ^ (v2 + v5)) >> 24);
  v7 = v4 + v52;
  v8 = v1[5] + v1[1];
  v54 = v7;
  v49 = ((v5 ^ v7) << 7) | ((v5 ^ v7) >> 25);
  v9 = ((v1[13] ^ v8) << 16) | ((v1[13] ^ v8) >> 16);
  v10 = v9 + v1[9];
  v11 = ((v1[5] ^ v10) << 12) | ((v1[5] ^ v10) >> 20);
  v12 = v8 + v11;
  v13 = v1[6] + v1[2];
  v53 = ((v9 ^ v12) << 8) | ((v9 ^ v12) >> 24);
  v50 = v10 + v53;
  v14 = ((v11 ^ v50) << 7) | ((v11 ^ v50) >> 25);
  v15 = ((v1[14] ^ v13) << 16) | ((v1[14] ^ v13) >> 16);
  v16 = v15 + v1[10];
  v17 = ((v1[6] ^ v16) << 12) | ((v1[6] ^ v16) >> 20);
  v18 = v13 + v17;
  v19 = ((v15 ^ v18) << 8) | ((v15 ^ v18) >> 24);
  v20 = v16 + v19;
  v21 = ((v17 ^ v20) << 7) | ((v17 ^ v20) >> 25);
  v22 = v1[15] ^ (v1[7] + v1[3]);
  v23 = (v22 << 16) | HIWORD(v22);
  v24 = v23 + v1[11];
  v25 = ((v1[7] ^ v24) << 12) | ((v1[7] ^ v24) >> 20);
  v26 = v1[7] + v1[3] + v25;
  v27 = ((v23 ^ v26) << 8) | ((v23 ^ v26) >> 24);
  v28 = v24 + v27;
  LODWORD(v1) = ((v25 ^ (v24 + v27)) << 7) | ((v25 ^ (v24 + v27)) >> 25);
  v29 = ((v27 ^ (v14 + v6)) << 16) | ((v27 ^ (v14 + v6)) >> 16);
  v30 = ((v14 ^ (v20 + v29)) << 12) | ((v14 ^ (v20 + v29)) >> 20);
  v31 = v30 + v14 + v6;
  *a1 = v31;
  v32 = ((v29 ^ v31) << 8) | ((v29 ^ v31) >> 24);
  a1[15] = v32;
  v33 = v20 + v29 + v32;
  a1[10] = v33;
  a1[5] = __ROR4__(v30 ^ v33, 25);
  v34 = ((v52 ^ (v12 + v21)) << 16) | ((v52 ^ (v12 + v21)) >> 16);
  v35 = ((v21 ^ (v28 + v34)) << 12) | ((v21 ^ (v28 + v34)) >> 20);
  v36 = v35 + v12 + v21;
  a1[1] = v36;
  v37 = ((v34 ^ v36) << 8) | ((v34 ^ v36) >> 24);
  a1[12] = v37;
  v38 = v28 + v34 + v37;
  a1[11] = v38;
  a1[6] = __ROR4__(v35 ^ v38, 25);
  v39 = ((v53 ^ (v18 + (_DWORD)v1)) << 16) | ((v53 ^ (v18 + (_DWORD)v1)) >> 16);
  v40 = (((unsigned int)v1 ^ (v39 + v54)) << 12) | (((unsigned int)v1 ^ (v39 + v54)) >> 20);
  v41 = v18 + (_DWORD)v1 + v40;
  a1[2] = v41;
  v42 = ((v41 ^ v39) << 8) | ((v41 ^ v39) >> 24);
  a1[13] = v42;
  v43 = v39 + v54 + v42;
  a1[8] = v43;
  a1[7] = __ROR4__(v43 ^ v40, 25);
  v44 = (((v26 + v49) ^ v19) << 16) | (((v26 + v49) ^ v19) >> 16);
  v45 = (((v44 + v50) ^ v49) << 12) | (((v44 + v50) ^ v49) >> 20);
  v46 = v45 + v26 + v49;
  a1[3] = v46;
  v47 = ((v46 ^ v44) << 8) | ((v46 ^ v44) >> 24);
  a1[14] = v47;
  result = v44 + v50 + v47;
  a1[9] = result;
  a1[4] = __ROR4__(result ^ v45, 25);
  return result;
}

