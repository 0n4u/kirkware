// RVA 0x518030  size 3977 B  kind function
// class -
// symbol sub_1E5DD118030  category unclassified
// body is Hex-Rays output, unmodified: 00518030.c
// RVA 0x518030  EA 0x1E5DD118030  size 3977
// name sub_1E5DD118030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD118030(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned __int32 v4; // eax
  __int64 v5; // rdi
  unsigned __int32 v7; // r9d
  __int64 v8; // rbp
  int v9; // edx
  int v10; // r9d
  int v11; // eax
  int v12; // edx
  unsigned int v13; // r9d
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r9d
  int v25; // eax
  unsigned __int64 v26; // rcx
  int v27; // r11d
  unsigned __int64 v28; // rcx
  int v29; // eax
  unsigned __int64 v30; // rcx
  int v31; // r11d
  unsigned __int64 v32; // rcx
  int v33; // eax
  unsigned __int64 v34; // rcx
  int v35; // r11d
  unsigned __int64 v36; // rcx
  unsigned int v37; // r10d
  unsigned __int64 v38; // rcx
  __int64 v39; // rbp
  unsigned __int64 v40; // rcx
  int v41; // r11d
  unsigned __int64 v42; // rcx
  int v43; // eax
  unsigned __int64 v44; // rcx
  int v45; // r11d
  unsigned __int64 v46; // rcx
  int v47; // eax
  unsigned __int64 v48; // rcx
  int v49; // r11d
  unsigned __int64 v50; // rcx
  int v51; // eax
  unsigned __int64 v52; // rcx
  unsigned int v53; // r10d
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // rcx
  int v58; // r11d
  unsigned __int64 v59; // rcx
  int v60; // eax
  unsigned __int64 v61; // rcx
  int v62; // r11d
  unsigned __int64 v63; // rcx
  int v64; // eax
  unsigned __int64 v65; // rcx
  int v66; // r11d
  unsigned __int64 v67; // rcx
  unsigned int v68; // r10d
  unsigned __int64 v69; // rcx
  int v70; // r8d
  unsigned int v71; // ecx
  int v72; // r8d
  unsigned int v73; // edx
  int v74; // eax
  int v75; // r8d
  unsigned int v76; // edx
  int v77; // eax
  int v78; // r8d
  int v79; // edx
  int v80; // ecx
  int v81; // edx
  unsigned int v82; // r8d
  int v83; // eax

  v4 = _byteswap_ulong(*a2);
  v5 = 2;
  v7 = _byteswap_ulong(a2[1]);
  v8 = 2;
  v9 = (v7 ^ (v4 >> 4)) & 0xF0F0F0F;
  v10 = v9 ^ v7;
  v11 = (16 * v9) ^ v4;
  v12 = (unsigned __int16)(v10 ^ HIWORD(v11));
  v13 = v12 ^ v10;
  v14 = (v12 << 16) ^ v11;
  v15 = (v14 ^ (v13 >> 2)) & 0x33333333;
  v16 = v15 ^ v14;
  v17 = (4 * v15) ^ v13;
  v18 = (v16 ^ (v17 >> 8)) & 0xFF00FF;
  v19 = v18 ^ v16;
  v20 = (v18 << 8) ^ v17;
  v21 = (v19 ^ ((2 * v20) | (v20 >> 31))) & 0xAAAAAAAA;
  v22 = v21 ^ ((2 * v20) | (v20 >> 31));
  v23 = __ROR4__(v21 ^ v19, 31);
  do
  {
    v24 = a1[1] ^ __ROR4__(v22, 4);
    v25 = dword_1E5DD20FDF0[v24 & 0x3F]
        ^ dword_1E5DD20FEF0[(*a1 ^ v22) & 0x3F]
        ^ dword_1E5DD20FBF0[(v24 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[HIWORD(v24) & 0x3F]
        ^ dword_1E5DD20F7F0[HIBYTE(v24) & 0x3F]
        ^ dword_1E5DD20FCF0[((*a1 ^ v22) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((*a1 ^ v22) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((*a1 ^ v22) >> 24) & 0x3F]
        ^ v23;
    v26 = (unsigned int)(a1[3] ^ __ROR4__(v25, 4));
    v27 = dword_1E5DD20FEF0[(a1[2] ^ v25) & 0x3F]
        ^ dword_1E5DD20FDF0[v26 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[2] ^ (unsigned int)v25) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[2] ^ (unsigned int)v25) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[2] ^ (unsigned int)v25) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v26 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v26 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v26 >> 24) & 0x3F]
        ^ v22;
    v28 = (unsigned int)(a1[5] ^ __ROR4__(v27, 4));
    v29 = dword_1E5DD20FEF0[(a1[4] ^ v27) & 0x3F]
        ^ dword_1E5DD20FDF0[v28 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[4] ^ (unsigned int)v27) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[4] ^ (unsigned int)v27) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[4] ^ (unsigned int)v27) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v28 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v28 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[BYTE3(v28) & 0x3F]
        ^ v25;
    v30 = (unsigned int)(a1[7] ^ __ROR4__(v29, 4));
    v31 = dword_1E5DD20FEF0[(a1[6] ^ v29) & 0x3F]
        ^ dword_1E5DD20FDF0[v30 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[6] ^ (unsigned int)v29) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[6] ^ (unsigned int)v29) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[6] ^ (unsigned int)v29) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v30 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v30 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v30 >> 24) & 0x3F]
        ^ v27;
    v32 = (unsigned int)(a1[9] ^ __ROR4__(v31, 4));
    v33 = dword_1E5DD20FEF0[(a1[8] ^ v31) & 0x3F]
        ^ dword_1E5DD20FDF0[v32 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[8] ^ (unsigned int)v31) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[8] ^ (unsigned int)v31) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[8] ^ (unsigned int)v31) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v32 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v32 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v32 >> 24) & 0x3F]
        ^ v29;
    v34 = (unsigned int)(a1[11] ^ __ROR4__(v33, 4));
    v35 = dword_1E5DD20FEF0[(a1[10] ^ v33) & 0x3F]
        ^ dword_1E5DD20FDF0[v34 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[10] ^ (unsigned int)v33) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[10] ^ (unsigned int)v33) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[10] ^ (unsigned int)v33) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v34 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v34 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v34 >> 24) & 0x3F]
        ^ v31;
    v36 = (unsigned int)(a1[13] ^ __ROR4__(v35, 4));
    v23 = dword_1E5DD20FEF0[(a1[12] ^ v35) & 0x3F]
        ^ dword_1E5DD20FDF0[v36 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[12] ^ (unsigned int)v35) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[12] ^ (unsigned int)v35) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[12] ^ (unsigned int)v35) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v36 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v36 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v36 >> 24) & 0x3F]
        ^ v33;
    v37 = a1[14] ^ v23;
    v38 = (unsigned int)(a1[15] ^ __ROR4__(v23, 4));
    a1 += 16;
    v22 = dword_1E5DD20FEF0[v37 & 0x3F]
        ^ dword_1E5DD20FDF0[v38 & 0x3F]
        ^ dword_1E5DD20FCF0[(v37 >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[HIWORD(v37) & 0x3F]
        ^ dword_1E5DD20F8F0[HIBYTE(v37) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v38 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v38 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v38 >> 24) & 0x3F]
        ^ v35;
    --v8;
  }
  while ( v8 );
  v39 = 2;
  do
  {
    v40 = (unsigned int)(a1[1] ^ __ROR4__(v23, 4));
    v41 = dword_1E5DD20FEF0[(*a1 ^ v23) & 0x3F]
        ^ dword_1E5DD20FDF0[v40 & 0x3F]
        ^ dword_1E5DD20FCF0[((*a1 ^ (unsigned int)v23) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((*a1 ^ (unsigned int)v23) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((*a1 ^ (unsigned int)v23) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v40 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v40 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v40 >> 24) & 0x3F]
        ^ v22;
    v42 = (unsigned int)(a1[3] ^ __ROR4__(v41, 4));
    v43 = dword_1E5DD20FEF0[(a1[2] ^ v41) & 0x3F]
        ^ dword_1E5DD20FDF0[v42 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[2] ^ (unsigned int)v41) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[2] ^ (unsigned int)v41) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[2] ^ (unsigned int)v41) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v42 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v42 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v42 >> 24) & 0x3F]
        ^ v23;
    v44 = (unsigned int)(a1[5] ^ __ROR4__(v43, 4));
    v45 = dword_1E5DD20FEF0[(a1[4] ^ v43) & 0x3F]
        ^ dword_1E5DD20FDF0[v44 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[4] ^ (unsigned int)v43) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[4] ^ (unsigned int)v43) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[4] ^ (unsigned int)v43) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v44 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v44 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[BYTE3(v44) & 0x3F]
        ^ v41;
    v46 = (unsigned int)(a1[7] ^ __ROR4__(v45, 4));
    v47 = dword_1E5DD20FEF0[(a1[6] ^ v45) & 0x3F]
        ^ dword_1E5DD20FDF0[v46 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[6] ^ (unsigned int)v45) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[6] ^ (unsigned int)v45) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[6] ^ (unsigned int)v45) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v46 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v46 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v46 >> 24) & 0x3F]
        ^ v43;
    v48 = (unsigned int)(a1[9] ^ __ROR4__(v47, 4));
    v49 = dword_1E5DD20FEF0[(a1[8] ^ v47) & 0x3F]
        ^ dword_1E5DD20FDF0[v48 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[8] ^ (unsigned int)v47) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[8] ^ (unsigned int)v47) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[8] ^ (unsigned int)v47) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v48 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v48 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v48 >> 24) & 0x3F]
        ^ v45;
    v50 = (unsigned int)(a1[11] ^ __ROR4__(v49, 4));
    v51 = dword_1E5DD20FEF0[(a1[10] ^ v49) & 0x3F]
        ^ dword_1E5DD20FDF0[v50 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[10] ^ (unsigned int)v49) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[10] ^ (unsigned int)v49) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[10] ^ (unsigned int)v49) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v50 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v50 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v50 >> 24) & 0x3F]
        ^ v47;
    v52 = (unsigned int)(a1[13] ^ __ROR4__(v51, 4));
    v22 = dword_1E5DD20FEF0[(a1[12] ^ v51) & 0x3F]
        ^ dword_1E5DD20FDF0[v52 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[12] ^ (unsigned int)v51) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[12] ^ (unsigned int)v51) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[12] ^ (unsigned int)v51) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v52 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v52 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v52 >> 24) & 0x3F]
        ^ v49;
    v53 = a1[14] ^ v22;
    v54 = (unsigned int)(a1[15] ^ __ROR4__(v22, 4));
    a1 += 16;
    v23 = dword_1E5DD20FEF0[v53 & 0x3F]
        ^ dword_1E5DD20FDF0[v54 & 0x3F]
        ^ dword_1E5DD20FCF0[(v53 >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[HIWORD(v53) & 0x3F]
        ^ dword_1E5DD20F8F0[HIBYTE(v53) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v54 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v54 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v54 >> 24) & 0x3F]
        ^ v51;
    --v39;
  }
  while ( v39 );
  do
  {
    v55 = (unsigned int)(a1[1] ^ __ROR4__(v22, 4));
    v56 = dword_1E5DD20FEF0[(*a1 ^ v22) & 0x3F]
        ^ dword_1E5DD20FDF0[v55 & 0x3F]
        ^ dword_1E5DD20FCF0[((*a1 ^ v22) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((*a1 ^ v22) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((*a1 ^ v22) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v55 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v55 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v55 >> 24) & 0x3F]
        ^ v23;
    v57 = (unsigned int)(a1[3] ^ __ROR4__(v56, 4));
    v58 = dword_1E5DD20FEF0[(a1[2] ^ v56) & 0x3F]
        ^ dword_1E5DD20FDF0[v57 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[2] ^ (unsigned int)v56) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[2] ^ (unsigned int)v56) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[2] ^ (unsigned int)v56) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v57 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v57 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v57 >> 24) & 0x3F]
        ^ v22;
    v59 = (unsigned int)(a1[5] ^ __ROR4__(v58, 4));
    v60 = dword_1E5DD20FEF0[(a1[4] ^ v58) & 0x3F]
        ^ dword_1E5DD20FDF0[v59 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[4] ^ (unsigned int)v58) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[4] ^ (unsigned int)v58) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[4] ^ (unsigned int)v58) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v59 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v59 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[BYTE3(v59) & 0x3F]
        ^ v56;
    v61 = (unsigned int)(a1[7] ^ __ROR4__(v60, 4));
    v62 = dword_1E5DD20FEF0[(a1[6] ^ v60) & 0x3F]
        ^ dword_1E5DD20FDF0[v61 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[6] ^ (unsigned int)v60) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[6] ^ (unsigned int)v60) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[6] ^ (unsigned int)v60) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v61 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v61 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v61 >> 24) & 0x3F]
        ^ v58;
    v63 = (unsigned int)(a1[9] ^ __ROR4__(v62, 4));
    v64 = dword_1E5DD20FEF0[(a1[8] ^ v62) & 0x3F]
        ^ dword_1E5DD20FDF0[v63 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[8] ^ (unsigned int)v62) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[8] ^ (unsigned int)v62) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[8] ^ (unsigned int)v62) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v63 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v63 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v63 >> 24) & 0x3F]
        ^ v60;
    v65 = (unsigned int)(a1[11] ^ __ROR4__(v64, 4));
    v66 = dword_1E5DD20FEF0[(a1[10] ^ v64) & 0x3F]
        ^ dword_1E5DD20FDF0[v65 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[10] ^ (unsigned int)v64) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[10] ^ (unsigned int)v64) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[10] ^ (unsigned int)v64) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v65 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v65 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v65 >> 24) & 0x3F]
        ^ v62;
    v67 = (unsigned int)(a1[13] ^ __ROR4__(v66, 4));
    v23 = dword_1E5DD20FEF0[(a1[12] ^ v66) & 0x3F]
        ^ dword_1E5DD20FDF0[v67 & 0x3F]
        ^ dword_1E5DD20FCF0[((a1[12] ^ (unsigned int)v66) >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[((a1[12] ^ (unsigned int)v66) >> 16) & 0x3F]
        ^ dword_1E5DD20F8F0[((a1[12] ^ (unsigned int)v66) >> 24) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v67 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v67 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v67 >> 24) & 0x3F]
        ^ v64;
    v68 = a1[14] ^ v23;
    v69 = (unsigned int)(a1[15] ^ __ROR4__(v23, 4));
    a1 += 16;
    v22 = dword_1E5DD20FEF0[v68 & 0x3F]
        ^ dword_1E5DD20FDF0[v69 & 0x3F]
        ^ dword_1E5DD20FCF0[(v68 >> 8) & 0x3F]
        ^ dword_1E5DD20FAF0[HIWORD(v68) & 0x3F]
        ^ dword_1E5DD20F8F0[HIBYTE(v68) & 0x3F]
        ^ dword_1E5DD20FBF0[((unsigned int)v69 >> 8) & 0x3F]
        ^ dword_1E5DD20F9F0[(v69 >> 16) & 0x3F]
        ^ dword_1E5DD20F7F0[((unsigned __int64)(unsigned int)v69 >> 24) & 0x3F]
        ^ v66;
    --v5;
  }
  while ( v5 );
  v70 = (v22 >> 1) | (v22 << 31);
  v71 = (v23 ^ v70) & 0xAAAAAAAA;
  v72 = v71 ^ v70;
  v73 = ((v71 ^ v23) >> 1) | ((v71 ^ v23) << 31);
  v74 = (v72 ^ (v73 >> 8)) & 0xFF00FF;
  v75 = v74 ^ v72;
  v76 = (v74 << 8) ^ v73;
  v77 = (v75 ^ (v76 >> 2)) & 0x33333333;
  v78 = v77 ^ v75;
  v79 = (4 * v77) ^ v76;
  v80 = (unsigned __int16)(v79 ^ HIWORD(v78));
  v81 = v80 ^ v79;
  v82 = (v80 << 16) ^ v78;
  v83 = (v81 ^ (v82 >> 4)) & 0xF0F0F0F;
  *a3 = _byteswap_ulong((16 * v83) ^ v82);
  a3[1] = _byteswap_ulong(v83 ^ v81);
  return 0;
}

