// RVA 0x519520  size 1543 B  kind function
// class -
// symbol sub_1E5DD119520  category unclassified
// body is Hex-Rays output, unmodified: 00519520.c
// RVA 0x519520  EA 0x1E5DD119520  size 1543
// name sub_1E5DD119520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD119520(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned __int32 v4; // eax
  __int64 v6; // rsi
  unsigned __int32 v7; // r9d
  int v8; // edx
  int v9; // r9d
  int v10; // eax
  int v11; // edx
  unsigned int v12; // r9d
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  unsigned int v21; // r11d
  int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rcx
  int v26; // r11d
  unsigned __int64 v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // rcx
  int v30; // r11d
  unsigned __int64 v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // rcx
  int v34; // r11d
  unsigned __int64 v35; // rcx
  unsigned int v36; // r10d
  unsigned __int64 v37; // rcx
  int v38; // r8d
  unsigned int v39; // ecx
  int v40; // r8d
  unsigned int v41; // edx
  int v42; // eax
  int v43; // r8d
  unsigned int v44; // edx
  int v45; // eax
  int v46; // r8d
  int v47; // edx
  int v48; // ecx
  int v49; // edx
  unsigned int v50; // r8d
  int v51; // eax

  v4 = _byteswap_ulong(*a2);
  v6 = 2;
  v7 = _byteswap_ulong(a2[1]);
  v8 = (v7 ^ (v4 >> 4)) & 0xF0F0F0F;
  v9 = v8 ^ v7;
  v10 = (16 * v8) ^ v4;
  v11 = (unsigned __int16)(v9 ^ HIWORD(v10));
  v12 = v11 ^ v9;
  v13 = (v11 << 16) ^ v10;
  v14 = (v13 ^ (v12 >> 2)) & 0x33333333;
  v15 = v14 ^ v13;
  v16 = (4 * v14) ^ v12;
  v17 = (v15 ^ (v16 >> 8)) & 0xFF00FF;
  v18 = v17 ^ v15;
  v19 = (v17 << 8) ^ v16;
  v20 = (v18 ^ ((2 * v19) | (v19 >> 31))) & 0xAAAAAAAA;
  v21 = v20 ^ ((2 * v19) | (v19 >> 31));
  v22 = __ROR4__(v20 ^ v18, 31);
  do
  {
    v23 = (unsigned int)(a1[1] ^ __ROR4__(v21, 4));
    v24 = dword_1E5DD20FEF0[(*a1 ^ v21) & 0x3F]
        ^ dword_1E5DD20FDF0[v23 & 0x3F]
        ^ dword_1E5DD20FCF0[((*a1 ^ v21) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((*a1 ^ v21) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((*a1 ^ v21) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v23 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v23 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v23 >> 24) & 0x3F]
        ^ v22;
    v25 = (unsigned int)(a1[3] ^ __ROR4__(v24, 4));
    v26 = dword_1E5DD20FEF0[(a1[2] ^ v24) & 0x3F]
        ^ dword_1E5DD20FDF0[v25 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[2] ^ (unsigned int)v24) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[2] ^ (unsigned int)v24) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[2] ^ (unsigned int)v24) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v25 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v25 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v25 >> 24) & 0x3F]
        ^ v21;
    v27 = (unsigned int)(a1[5] ^ __ROR4__(v26, 4));
    v28 = dword_1E5DD20FEF0[(a1[4] ^ v26) & 0x3F]
        ^ dword_1E5DD20FDF0[v27 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[4] ^ (unsigned int)v26) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[4] ^ (unsigned int)v26) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[4] ^ (unsigned int)v26) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v27 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v27 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[BYTE3(v27) & 0x3F]
        ^ v24;
    v29 = (unsigned int)(a1[7] ^ __ROR4__(v28, 4));
    v30 = dword_1E5DD20FEF0[(a1[6] ^ v28) & 0x3F]
        ^ dword_1E5DD20FDF0[v29 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[6] ^ (unsigned int)v28) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[6] ^ (unsigned int)v28) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[6] ^ (unsigned int)v28) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v29 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v29 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v29 >> 24) & 0x3F]
        ^ v26;
    v31 = (unsigned int)(a1[9] ^ __ROR4__(v30, 4));
    v32 = dword_1E5DD20FEF0[(a1[8] ^ v30) & 0x3F]
        ^ dword_1E5DD20FDF0[v31 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[8] ^ (unsigned int)v30) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[8] ^ (unsigned int)v30) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[8] ^ (unsigned int)v30) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v31 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v31 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v31 >> 24) & 0x3F]
        ^ v28;
    v33 = (unsigned int)(a1[11] ^ __ROR4__(v32, 4));
    v34 = dword_1E5DD20FEF0[(a1[10] ^ v32) & 0x3F]
        ^ dword_1E5DD20FDF0[v33 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[10] ^ (unsigned int)v32) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[10] ^ (unsigned int)v32) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[10] ^ (unsigned int)v32) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v33 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v33 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v33 >> 24) & 0x3F]
        ^ v30;
    v35 = (unsigned int)(a1[13] ^ __ROR4__(v34, 4));
    v22 = dword_1E5DD20FEF0[(a1[12] ^ v34) & 0x3F]
        ^ dword_1E5DD20FDF0[v35 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[12] ^ (unsigned int)v34) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[12] ^ (unsigned int)v34) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[12] ^ (unsigned int)v34) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v35 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v35 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v35 >> 24) & 0x3F]
        ^ v32;
    v36 = a1[14] ^ v22;
    v37 = (unsigned int)(a1[15] ^ __ROR4__(v22, 4));
    a1 += 16;
    v21 = dword_1E5DD20FEF0[v36 & 0x3F]
        ^ dword_1E5DD20FDF0[v37 & 0x3F]
        ^ dword_1E5DD20FCF0[(v36 >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[HIWORD(v36) & 0x3F]
        ^ dword_1E5DD20F8F0[HIBYTE(v36) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v37 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v37 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v37 >> 24) & 0x3F]
        ^ v34;
    --v6;
  }
  while ( v6 );
  v38 = (v21 >> 1) | (v21 << 31);
  v39 = (v22 ^ v38) & 0xAAAAAAAA;
  v40 = v39 ^ v38;
  v41 = ((v39 ^ v22) >> 1) | ((v39 ^ v22) << 31);
  v42 = (v40 ^ (v41 >> 8)) & 0xFF00FF;
  v43 = v42 ^ v40;
  v44 = (v42 << 8) ^ v41;
  v45 = (v43 ^ (v44 >> 2)) & 0x33333333;
  v46 = v45 ^ v43;
  v47 = (4 * v45) ^ v44;
  v48 = (unsigned __int16)(v47 ^ HIWORD(v46));
  v49 = v48 ^ v47;
  v50 = (v48 << 16) ^ v46;
  v51 = (v49 ^ (v50 >> 4)) & 0xF0F0F0F;
  *a3 = _byteswap_ulong((16 * v51) ^ v50);
  a3[1] = _byteswap_ulong(v51 ^ v49);
  return 0;
}

