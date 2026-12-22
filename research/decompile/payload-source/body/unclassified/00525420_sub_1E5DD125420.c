// RVA 0x525420  size 3554 B  kind function
// class -
// symbol sub_1E5DD125420  category unclassified
// body is Hex-Rays output, unmodified: 00525420.c
// RVA 0x525420  EA 0x1E5DD125420  size 3554
// name sub_1E5DD125420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD125420(_DWORD *a1, unsigned int *a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // r11d
  unsigned int v5; // r10d
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  __int64 v11; // r13
  int v12; // r8d
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  int v17; // r8d
  unsigned int v18; // r9d
  int v19; // edx
  int v20; // r9d
  unsigned int v21; // r9d
  int v22; // ecx
  unsigned int v23; // esi
  __int64 v24; // rax
  unsigned __int32 *v25; // r15
  __int64 v26; // r9
  int *v27; // r12
  int v28; // r10d
  __int64 v29; // r9
  unsigned __int32 *v30; // rbx
  int *v31; // rdi
  unsigned __int32 *v32; // r14
  int v33; // r10d
  __int64 v34; // rax
  unsigned int v35; // edx
  unsigned __int32 *v36; // r11
  __int64 v37; // r9
  __int64 v38; // rax
  int *v39; // rsi
  int v40; // r10d
  unsigned __int32 *v41; // rbx
  int v42; // r10d
  __int64 v43; // r9
  int *v44; // rdi
  int v45; // r10d
  unsigned int v46; // edx
  unsigned __int32 *v47; // r11
  int v48; // ecx
  __int64 v49; // r9
  _DWORD *v50; // rsi
  int v51; // r10d
  __int64 v52; // rax
  int v53; // r10d
  __int64 v54; // r9
  int *v55; // rdi
  unsigned __int32 *v56; // r11
  __int64 v57; // rbx
  int v58; // r10d
  unsigned int v59; // r10d
  unsigned int v60; // r11d
  unsigned int v61; // r14d
  unsigned int v62; // edi
  int v63; // edx
  unsigned int v64; // r15d
  int v65; // r8d
  unsigned int v66; // r9d
  unsigned int v67; // edx
  int v68; // ecx
  int v70; // [rsp+20h] [rbp-E0h]
  unsigned int v71; // [rsp+24h] [rbp-DCh]
  unsigned int v72; // [rsp+28h] [rbp-D8h]
  unsigned int v73; // [rsp+2Ch] [rbp-D4h]
  unsigned int v74; // [rsp+30h] [rbp-D0h]
  unsigned int v75; // [rsp+34h] [rbp-CCh]
  unsigned int v76; // [rsp+38h] [rbp-C8h]
  unsigned int v77; // [rsp+3Ch] [rbp-C4h]
  unsigned int v79; // [rsp+50h] [rbp-B0h] BYREF
  int v80; // [rsp+54h] [rbp-ACh]
  unsigned __int32 v81; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int32 v82; // [rsp+5Ch] [rbp-A4h]
  unsigned __int32 v83; // [rsp+60h] [rbp-A0h]
  unsigned __int32 v84; // [rsp+64h] [rbp-9Ch]
  unsigned __int32 v85; // [rsp+68h] [rbp-98h]
  unsigned __int32 v86; // [rsp+6Ch] [rbp-94h]
  _DWORD v87[58]; // [rsp+70h] [rbp-90h]
  unsigned int v88; // [rsp+158h] [rbp+58h]
  unsigned int v89; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v90; // [rsp+160h] [rbp+60h]
  unsigned int v91; // [rsp+164h] [rbp+64h]
  unsigned int v92; // [rsp+168h] [rbp+68h]
  unsigned int v93; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v94; // [rsp+170h] [rbp+70h]
  unsigned int v95; // [rsp+174h] [rbp+74h]

  v2 = a1[18];
  v88 = v2;
  v3 = a1[19];
  v71 = v3;
  v89 = v3;
  v4 = a1[20];
  v72 = v4;
  v90 = v4;
  v5 = a1[21];
  v73 = v5;
  v91 = v5;
  v6 = a1[22];
  v74 = v6;
  v92 = v6;
  v7 = a1[23];
  v75 = v7;
  v93 = v7;
  v8 = a1[24];
  v76 = v8;
  v94 = v8;
  v9 = a1[25];
  v77 = v9;
  v95 = v9;
  v81 = _byteswap_ulong(*a2);
  v82 = _byteswap_ulong(a2[1]);
  v83 = _byteswap_ulong(a2[2]);
  v84 = _byteswap_ulong(a2[3]);
  v85 = _byteswap_ulong(a2[4]);
  v86 = _byteswap_ulong(a2[5]);
  v87[0] = _byteswap_ulong(a2[6]);
  v87[1] = _byteswap_ulong(a2[7]);
  v87[2] = _byteswap_ulong(a2[8]);
  v87[3] = _byteswap_ulong(a2[9]);
  v87[4] = _byteswap_ulong(a2[10]);
  v87[5] = _byteswap_ulong(a2[11]);
  v87[6] = _byteswap_ulong(a2[12]);
  v87[7] = _byteswap_ulong(a2[13]);
  v87[8] = _byteswap_ulong(a2[14]);
  v87[9] = _byteswap_ulong(a2[15]);
  v10 = 0;
  v11 = 2;
  do
  {
    v79 = v9
        + dword_1E5DD212F50[v10]
        + *(unsigned __int32 *)((char *)&v81 + v10 * 4)
        + (v8 ^ v6 & (v8 ^ v7))
        + (__ROR4__(v6, 6) ^ __ROR4__(v6, 11) ^ __ROR4__(v6, 25));
    v91 = v79 + v5;
    v80 = (__ROR4__(v2, 2) ^ __ROR4__(v2, 13) ^ __ROR4__(v2, 22)) + (v4 & (v2 | v3) | v2 & v3);
    v95 = v79 + v80;
    v12 = __ROR4__(v79 + v80, 13) ^ __ROR4__(v79 + v80, 22);
    v79 = v8
        + dword_1E5DD212F50[v10 + 1]
        + *(unsigned __int32 *)((char *)&v82 + v10 * 4)
        + (v7 ^ (v79 + v5) & (v6 ^ v7))
        + (__ROR4__(v79 + v5, 6) ^ __ROR4__(v79 + v5, 11) ^ __ROR4__(v79 + v5, 25));
    v90 = v79 + v4;
    v80 = (__ROR4__(v95, 2) ^ v12) + (v3 & (v2 | v95) | v2 & v95);
    v94 = v80 + v79;
    v13 = v2 & ((v80 + v79) | v95);
    v14 = __ROR4__(v80 + v79, 13) ^ __ROR4__(v80 + v79, 22);
    v79 = v7
        + dword_1E5DD212F50[v10 + 2]
        + *(unsigned __int32 *)((char *)&v83 + v10 * 4)
        + (v6 ^ (v79 + v4) & (v6 ^ v91))
        + (__ROR4__(v79 + v4, 6) ^ __ROR4__(v79 + v4, 11) ^ __ROR4__(v79 + v4, 25));
    v89 = v79 + v3;
    v80 = (__ROR4__(v94, 2) ^ v14) + (v13 | v94 & v95);
    v93 = v80 + v79;
    v15 = v95 & (v94 | (v80 + v79));
    v16 = __ROR4__(v80 + v79, 13) ^ __ROR4__(v80 + v79, 22);
    v79 = v6
        + dword_1E5DD212F50[v10 + 3]
        + *(unsigned __int32 *)((char *)&v84 + v10 * 4)
        + (v91 ^ (v79 + v3) & (v90 ^ v91))
        + (__ROR4__(v79 + v3, 6) ^ __ROR4__(v79 + v3, 11) ^ __ROR4__(v79 + v3, 25));
    v88 = v79 + v2;
    v80 = (__ROR4__(v93, 2) ^ v16) + (v15 | v94 & v93);
    v92 = v80 + v79;
    v17 = __ROR4__(v80 + v79, 22);
    v18 = v91
        + dword_1E5DD212F50[v10 + 4]
        + *(unsigned __int32 *)((char *)&v85 + v10 * 4)
        + (v90 ^ (v79 + v2) & (v89 ^ v90))
        + (__ROR4__(v79 + v2, 6) ^ __ROR4__(v79 + v2, 11) ^ __ROR4__(v79 + v2, 25));
    v19 = v94 & ((v80 + v79) | v93);
    v9 = v18 + v95;
    v79 = v18;
    v95 = v9;
    v80 = (__ROR4__(v92, 2) ^ __ROR4__(v92, 13) ^ v17) + (v19 | v92 & v93);
    v5 = v80 + v18;
    v91 = v5;
    v79 = v90
        + dword_1E5DD212F50[v10 + 5]
        + v87[v10 - 1]
        + (v89 ^ v9 & (v88 ^ v89))
        + (__ROR4__(v9, 6) ^ __ROR4__(v9, 11) ^ __ROR4__(v9, 25));
    v8 = v79 + v94;
    v94 = v8;
    v80 = (__ROR4__(v5, 2) ^ __ROR4__(v5, 13) ^ __ROR4__(v5, 22)) + (v93 & (v5 | v92) | v5 & v92);
    v4 = v80 + v79;
    v90 = v4;
    v20 = dword_1E5DD212F50[v10 + 6]
        + v87[v10]
        + (v88 ^ v8 & (v88 ^ v9))
        + (__ROR4__(v8, 6) ^ __ROR4__(v8, 11) ^ __ROR4__(v8, 25));
    v10 += 8LL;
    v21 = v89 + v20;
    v22 = __ROR4__(v80 + v79, 13);
    v7 = v21 + v93;
    v79 = v21;
    v93 = v7;
    v80 = (__ROR4__(v4, 2) ^ v22 ^ __ROR4__(v4, 22)) + (v92 & (v5 | v4) | v5 & v4);
    v3 = v80 + v21;
    v89 = v3;
    v79 = v88
        + dword_1E5DD212F50[v10 - 1]
        + *(int *)((char *)&v80 + v10 * 4)
        + (v9 ^ v7 & (v9 ^ v8))
        + (__ROR4__(v7, 6) ^ __ROR4__(v7, 11) ^ __ROR4__(v7, 25));
    v6 = v79 + v92;
    v92 += v79;
    v80 = (__ROR4__(v3, 2) ^ __ROR4__(v3, 13) ^ __ROR4__(v3, 22)) + (v5 & (v4 | v3) | v4 & v3);
    v2 = v80 + v79;
    v88 = v80 + v79;
    --v11;
  }
  while ( v11 );
  v23 = 14;
  v70 = 14;
  do
  {
    v24 = v23 - 13;
    v25 = &v81 + v23;
    v26 = v23 + 2;
    v27 = (int *)((char *)&v81 + v26 * 4);
    v28 = *(&v81 + v23 - 5)
        + *(&v81 + v23 - 14)
        + ((*(&v81 + v24) >> 3) ^ __ROR4__(*(&v81 + v24), 7) ^ __ROR4__(*(&v81 + v24), 18))
        + ((*v25 >> 10) ^ __ROR4__(*v25, 17) ^ __ROR4__(*v25, 19));
    *v27 = v28;
    v79 = v95
        + v28
        + dword_1E5DD212F50[v26]
        + (v94 ^ v92 & (v94 ^ v93))
        + (((v92 << 7) | (v92 >> 25)) ^ ((v92 >> 6) | (v92 << 26)) ^ ((v92 >> 11) | (v92 << 21)));
    v91 += v79;
    v80 = ((((unsigned __int64)v88 >> 2) | (v88 << 30)) ^ ((v88 << 10) | (v88 >> 22)) ^ ((v88 >> 13) | (v88 << 19)))
        + (v90 & (v88 | v89) | v88 & v89);
    v95 = v79 + v80;
    v29 = v23 + 3;
    v30 = &v81 + v23 - 12;
    v31 = (int *)((char *)&v81 + v29 * 4);
    v32 = &v81 + v23 + 1;
    v33 = *(&v81 + v24)
        + *(&v81 + v23 - 4)
        + ((*v30 >> 3) ^ __ROR4__(*v30, 7) ^ __ROR4__(*v30, 18))
        + ((*v32 >> 10) ^ __ROR4__(*v32, 17) ^ __ROR4__(*v32, 19));
    *v31 = v33;
    v79 = v94
        + v33
        + dword_1E5DD212F50[v29]
        + (v93 ^ v91 & (v92 ^ v93))
        + (((v91 << 7) | (v91 >> 25)) ^ ((v91 >> 6) | (v91 << 26)) ^ ((v91 >> 11) | (v91 << 21)));
    v90 += v79;
    v80 = (((v95 >> 2) | (v95 << 30)) ^ ((v95 << 10) | (v95 >> 22)) ^ ((v95 >> 13) | (v95 << 19)))
        + (v89 & (v95 | v88) | v95 & v88);
    v94 = v79 + v80;
    v34 = v23 - 11;
    v35 = *(&v81 + v34);
    v36 = &v81 + v34;
    v37 = v23 + 4;
    v38 = v23 - 3;
    v39 = (int *)((char *)&v81 + v37 * 4);
    v40 = *v30
        + *(&v81 + v38)
        + ((v35 >> 3) ^ __ROR4__(v35, 7) ^ __ROR4__(v35, 18))
        + (((unsigned int)*v27 >> 10) ^ __ROR4__(*v27, 17) ^ __ROR4__(*v27, 19));
    *v39 = v40;
    v79 = v93
        + v40
        + dword_1E5DD212F50[v37]
        + (v92 ^ v90 & (v92 ^ v91))
        + (((v90 << 7) | (v90 >> 25)) ^ ((v90 >> 6) | (v90 << 26)) ^ ((v90 >> 11) | (v90 << 21)));
    v89 += v79;
    v80 = ((((unsigned __int64)v94 >> 2) | (v94 << 30)) ^ ((v94 << 10) | (v94 >> 22)) ^ ((v94 >> 13) | (v94 << 19)))
        + (v88 & (v94 | v95) | v94 & v95);
    v93 = v79 + v80;
    v41 = &v81 + (unsigned int)(v70 - 10);
    v42 = ((unsigned int)*v31 >> 10) ^ __ROR4__(*v31, 17) ^ __ROR4__(*v31, 19);
    v43 = (unsigned int)(v70 + 5);
    v44 = (int *)((char *)&v81 + v43 * 4);
    v45 = *v36 + *(&v81 + (unsigned int)(v70 - 2)) + ((*v41 >> 3) ^ __ROR4__(*v41, 7) ^ __ROR4__(*v41, 18)) + v42;
    *v44 = v45;
    v79 = v92
        + v45
        + dword_1E5DD212F50[v43]
        + (v91 ^ v89 & (v90 ^ v91))
        + (((v89 << 7) | (v89 >> 25)) ^ ((v89 >> 6) | (v89 << 26)) ^ ((v89 >> 11) | (v89 << 21)));
    v88 += v79;
    v80 = ((((unsigned __int64)v93 >> 2) | (v93 << 30))
         ^ ((v93 << 10) | ((unsigned __int64)v93 >> 22))
         ^ ((v93 >> 13) | (v93 << 19)))
        + (v95 & (v94 | v93) | v93 & v94);
    v92 = v79 + v80;
    v46 = *v39;
    v47 = &v81 + (unsigned int)(v70 - 9);
    LODWORD(v38) = __ROR4__(*v39, 17);
    v48 = __ROR4__(*v39, 19);
    v49 = (unsigned int)(v70 + 6);
    v50 = (unsigned __int32 *)((char *)&v81 + v49 * 4);
    v51 = *v41
        + *(&v81 + (unsigned int)(v70 - 1))
        + ((v46 >> 10) ^ v38 ^ v48)
        + ((*v47 >> 3) ^ __ROR4__(*v47, 7) ^ __ROR4__(*v47, 18));
    *v50 = v51;
    v79 = v91
        + v51
        + dword_1E5DD212F50[v49]
        + (v90 ^ v88 & (v89 ^ v90))
        + (((v88 << 7) | (v88 >> 25)) ^ ((v88 >> 6) | (v88 << 26)) ^ ((v88 >> 11) | (v88 << 21)));
    v95 += v79;
    v80 = ((((unsigned __int64)v92 >> 2) | (v92 << 30))
         ^ ((v92 << 10) | ((unsigned __int64)v92 >> 22))
         ^ (((unsigned __int64)v92 >> 13) | (v92 << 19)))
        + (v94 & (v92 | v93) | v92 & v93);
    v91 = v79 + v80;
    v52 = (unsigned int)(v70 - 8);
    v53 = *v25
        + *v47
        + ((*(&v81 + v52) >> 3) ^ __ROR4__(*(&v81 + v52), 7) ^ __ROR4__(*(&v81 + v52), 18))
        + (((unsigned int)*v44 >> 10) ^ __ROR4__(*v44, 17) ^ __ROR4__(*v44, 19));
    v54 = 4LL * (unsigned int)(v70 + 7);
    v55 = (int *)((char *)&v81 + v54);
    *v55 = v53;
    LODWORD(v54) = v90
                 + v53
                 + *(_DWORD *)((char *)dword_1E5DD212F50 + v54)
                 + (v89 ^ v95 & (v88 ^ v89))
                 + (((v95 << 7) | (v95 >> 25)) ^ ((v95 >> 6) | (v95 << 26)) ^ ((v95 >> 11) | (v95 << 21)));
    v94 += v54;
    v79 = v54;
    v80 = ((((unsigned __int64)v91 >> 2) | (v91 << 30)) ^ ((v91 << 10) | (v91 >> 22)) ^ ((v91 >> 13) | (v91 << 19)))
        + (v93 & (v92 | v91) | v91 & v92);
    v90 = v54 + v80;
    v56 = &v81 + (unsigned int)(v70 - 7);
    v57 = (unsigned int)(v70 + 8);
    v58 = *v32
        + *(&v81 + v52)
        + ((*v56 >> 3) ^ __ROR4__(*v56, 7) ^ __ROR4__(*v56, 18))
        + ((*v50 >> 10) ^ __ROR4__(*v50, 17) ^ __ROR4__(*v50, 19));
    *(&v81 + v57) = v58;
    LODWORD(v54) = v89
                 + v58
                 + dword_1E5DD212F50[v57]
                 + (v88 ^ v94 & (v95 ^ v88))
                 + (((v94 << 7) | (v94 >> 25)) ^ ((v94 >> 6) | (v94 << 26)) ^ ((v94 >> 11) | (v94 << 21)));
    v93 += v54;
    v79 = v54;
    v80 = (((v90 >> 2) | (v90 << 30)) ^ ((v90 << 10) | ((unsigned __int64)v90 >> 22)) ^ ((v90 >> 13) | (v90 << 19)))
        + (v92 & (v90 | v91) | v90 & v91);
    v89 = v54 + v80;
    LODWORD(v54) = *v27
                 + *v56
                 + ((*(&v81 + (unsigned int)(v70 - 6)) >> 3)
                  ^ __ROR4__(*(&v81 + (unsigned int)(v70 - 6)), 7)
                  ^ __ROR4__(*(&v81 + (unsigned int)(v70 - 6)), 18))
                 + (((unsigned int)*v55 >> 10) ^ __ROR4__(*v55, 17) ^ __ROR4__(*v55, 19));
    *(&v81 + (unsigned int)(v70 + 9)) = v54;
    v59 = v93;
    v60 = v95;
    v61 = v94;
    v62 = v90;
    v63 = dword_1E5DD212F50[v70 + 9]
        + (v95 ^ v93 & (v94 ^ v95))
        + (((v93 << 7) | (v93 >> 25)) ^ ((v93 >> 6) | (v93 << 26)) ^ ((v93 >> 11) | (v93 << 21)));
    v23 = v70 + 8;
    v64 = v91;
    v70 += 8;
    v65 = v54 + v63;
    v66 = v89;
    v79 = v88 + v65;
    v67 = v88 + v65 + v92;
    v80 = ((((unsigned __int64)v89 >> 2) | (v89 << 30))
         ^ ((v89 << 10) | ((unsigned __int64)v89 >> 22))
         ^ ((v89 >> 13) | (v89 << 19)))
        + (v89 & v90 | v91 & (v89 | v90));
    v68 = v88 + v65 + v80;
    v92 = v67;
    v88 = v68;
  }
  while ( (unsigned int)(v57 + 2) < 0x40 );
  a1[18] += v68;
  a1[19] = v66 + v71;
  a1[20] = v62 + v72;
  a1[21] = v64 + v73;
  a1[22] = v67 + v74;
  a1[23] = v59 + v75;
  a1[24] = v61 + v76;
  a1[25] = v60 + v77;
  sub_1E5DD1016B0(&v79, 0x128u);
  return 0;
}

