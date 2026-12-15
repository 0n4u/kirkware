// RVA 0x5036b0  size 2145 B  kind function
// class -
// symbol sub_1E5DD1036B0  category unclassified
// body is Hex-Rays output, unmodified: 005036b0.c
// RVA 0x5036B0  EA 0x1E5DD1036B0  size 2145
// name sub_1E5DD1036B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1036B0(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  unsigned __int64 v9; // r15
  unsigned int v10; // edi
  _DWORD *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  int v14; // r10d
  unsigned __int64 v15; // r9
  __int64 v16; // rbx
  unsigned int v17; // eax
  int *v18; // r11
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // rax
  int v23; // ebx
  int v24; // r8d
  int v25; // r9d
  int v26; // r10d
  int v27; // r11d
  unsigned int v28; // edx
  int v29; // esi
  int v30; // edi
  int v31; // r9d
  int v32; // r10d
  unsigned int v33; // edx
  int v34; // ebp
  int v35; // r11d
  int v36; // ebx
  int v37; // edi
  int v38; // r9d
  unsigned __int64 v39; // rax
  int v40; // edx
  int v41; // esi
  int v42; // r10d
  int v43; // r11d
  int v44; // ebx
  int v45; // edi
  unsigned int v46; // edx
  int v47; // ebp
  int v48; // r9d
  int v49; // r10d
  int v50; // r11d
  int v51; // ebx
  unsigned __int64 v52; // rax
  int v53; // edx
  int v54; // esi
  int v55; // edi
  int v56; // r9d
  int v57; // r10d
  int v58; // r11d
  unsigned int v59; // edx
  int v60; // ebp
  int v61; // ebx
  int v62; // edi
  int v63; // esi
  int v64; // r10d
  int v65; // r8d
  int v66; // edx
  int v67; // edx
  int v68; // edx
  int v69; // edx
  int v70; // edx
  int v71; // ebx
  unsigned __int64 v72; // rsi
  unsigned int v73; // r11d
  int *v74; // rbp
  __int64 v75; // r15
  int v76; // r10d
  int v77; // r8d
  int v78; // r9d
  unsigned int v79; // edx
  int v80; // ebx
  int v81; // r11d
  unsigned int v82; // edx
  int v83; // edi
  int v84; // r9d
  int v85; // r10d
  unsigned int v86; // edx
  int v87; // r11d
  int v88; // r8d
  int v89; // r9d
  unsigned int v90; // edx
  int v91; // r11d
  unsigned int v92; // r11d

  v3 = a3;
  switch ( a3 )
  {
    case 0x80u:
      *(_DWORD *)a1 = 10;
      break;
    case 0xC0u:
      *(_DWORD *)a1 = 12;
      break;
    case 0x100u:
      *(_DWORD *)a1 = 14;
      break;
    default:
      return 4294967264LL;
  }
  if ( !dword_1E5DD3E8A68 )
  {
    sub_1E5DD102420();
    dword_1E5DD3E8A68 = 1;
  }
  v7 = 0;
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
    v8 = 4 - ((a1 >> 2) & 3);
  else
    v8 = 0;
  *(_QWORD *)(a1 + 8) = v8;
  v9 = a1 + 4LL * v8;
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
    return sub_1E5DD128C10(v9 + 16, a2, v3);
  v10 = (unsigned int)v3 >> 5;
  if ( v10 )
  {
    v11 = (_DWORD *)(v9 + 16);
    do
    {
      v12 = 4 * v7++;
      *v11++ = *(_DWORD *)(v12 + a2);
    }
    while ( v7 < v10 );
  }
  v13 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 10 )
  {
    v71 = *(_DWORD *)(v9 + 16);
    v72 = v9 + 30;
    LOBYTE(v73) = *(_BYTE *)(v9 + 30);
    v74 = &dword_1E5DD3E8A48;
    v75 = 2;
    do
    {
      v76 = v71
          ^ *(v74 - 2)
          ^ (unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v72 - 1)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v73]
            ^ ((((unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v72 - 2)] << 8)
              ^ (unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v72 + 1)]) << 8)) << 8);
      *(_DWORD *)(v72 + 2) = v76;
      v77 = *(_DWORD *)(v72 - 10) ^ v76;
      *(_DWORD *)(v72 + 6) = v77;
      v78 = *(_DWORD *)(v72 - 6) ^ v77;
      *(_DWORD *)(v72 + 10) = v78;
      v79 = *(_DWORD *)(v72 - 2) ^ v78;
      *(_DWORD *)(v72 + 14) = v79;
      v80 = v76
          ^ *(v74 - 1)
          ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v79)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v79)]
            ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v79] << 8)
              ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v79 >> 24]) << 8)) << 8);
      *(_DWORD *)(v72 + 18) = v80;
      *(_DWORD *)(v72 + 22) = v77 ^ v80;
      v81 = v78 ^ v77 ^ v80;
      v82 = v81 ^ v79;
      *(_DWORD *)(v72 + 26) = v81;
      *(_DWORD *)(v72 + 30) = v82;
      v83 = *v74
          ^ v80
          ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v82)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v82)]
            ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v82] << 8)
              ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v82 >> 24]) << 8)) << 8);
      *(_DWORD *)(v72 + 34) = v83;
      v84 = v77 ^ v80 ^ v83;
      *(_DWORD *)(v72 + 38) = v84;
      v85 = v81 ^ v84;
      v74 += 5;
      *(_DWORD *)(v72 + 42) = v81 ^ v84;
      v72 += 80LL;
      v86 = v81 ^ v84 ^ v82;
      *(_DWORD *)(v72 - 34) = v86;
      v87 = v83
          ^ *(v74 - 4)
          ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v86)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v86)]
            ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v86] << 8)
              ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v86 >> 24]) << 8)) << 8);
      *(_DWORD *)(v72 - 30) = v87;
      v88 = v84 ^ v87;
      *(_DWORD *)(v72 - 26) = v84 ^ v87;
      v89 = v85 ^ v84 ^ v87;
      *(_DWORD *)(v72 - 22) = v89;
      v90 = v86 ^ v89;
      *(_DWORD *)(v72 - 18) = v90;
      v71 = v87
          ^ *(v74 - 3)
          ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v90)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v90)]
            ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v90] << 8)
              ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v90 >> 24]) << 8)) << 8);
      *(_DWORD *)(v72 - 14) = v71;
      *(_DWORD *)(v72 - 10) = v88 ^ v71;
      v91 = v89 ^ v88 ^ v71;
      *(_DWORD *)(v72 - 6) = v91;
      v92 = v90 ^ v91;
      *(_DWORD *)(v72 - 2) = v92;
      v73 = HIWORD(v92);
      --v75;
    }
    while ( v75 );
  }
  else if ( v13 == 12 )
  {
    v23 = dword_1E5DD3E8A40
        ^ *(_DWORD *)(v9 + 16)
        ^ (unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v9 + 37)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v9 + 38)]
          ^ (((unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v9 + 39)]
            ^ ((unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v9 + 36)] << 8)) << 8)) << 8);
    *(_DWORD *)(v9 + 40) = v23;
    v24 = *(_DWORD *)(v9 + 20) ^ v23;
    *(_DWORD *)(v9 + 44) = v24;
    v25 = *(_DWORD *)(v9 + 24) ^ v24;
    *(_DWORD *)(v9 + 48) = v25;
    v26 = *(_DWORD *)(v9 + 28) ^ v25;
    *(_DWORD *)(v9 + 52) = v26;
    v27 = *(_DWORD *)(v9 + 32) ^ v26;
    *(_DWORD *)(v9 + 56) = v27;
    v28 = *(_DWORD *)(v9 + 36) ^ v27;
    *(_DWORD *)(v9 + 60) = v28;
    v29 = dword_1E5DD3E8A44
        ^ v23
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v28)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v28)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v28] << 8)
            ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v28 >> 24]) << 8)) << 8);
    *(_DWORD *)(v9 + 64) = v29;
    *(_DWORD *)(v9 + 68) = v24 ^ v29;
    v30 = v25 ^ v24 ^ v29;
    *(_DWORD *)(v9 + 72) = v30;
    v31 = v26 ^ v30;
    *(_DWORD *)(v9 + 76) = v26 ^ v30;
    v32 = v27 ^ v26 ^ v30;
    v33 = v32 ^ v28;
    *(_DWORD *)(v9 + 80) = v32;
    *(_DWORD *)(v9 + 84) = v33;
    v34 = dword_1E5DD3E8A48
        ^ v29
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v33)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v33)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v33] << 8)
            ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v33 >> 24]) << 8)) << 8);
    *(_DWORD *)(v9 + 88) = v34;
    v35 = v24 ^ v29 ^ v34;
    *(_DWORD *)(v9 + 92) = v35;
    v36 = v30 ^ v35;
    *(_DWORD *)(v9 + 96) = v30 ^ v35;
    v37 = v31 ^ v36;
    *(_DWORD *)(v9 + 100) = v31 ^ v36;
    v38 = v32 ^ v31 ^ v36;
    *(_DWORD *)(v9 + 104) = v38;
    v39 = (unsigned __int64)(v38 ^ v33) >> 24;
    v40 = v38 ^ v33;
    *(_DWORD *)(v9 + 108) = v40;
    v41 = dword_1E5DD3E8A4C
        ^ v34
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v40)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v40)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v40] << 8) ^ (unsigned __int8)byte_1E5DD3E6840[v39]) << 8)) << 8);
    *(_DWORD *)(v9 + 112) = v41;
    v42 = v35 ^ v41;
    *(_DWORD *)(v9 + 116) = v35 ^ v41;
    v43 = v36 ^ v35 ^ v41;
    *(_DWORD *)(v9 + 120) = v43;
    v44 = v37 ^ v43;
    *(_DWORD *)(v9 + 124) = v37 ^ v43;
    v45 = v38 ^ v37 ^ v43;
    v46 = v45 ^ v40;
    *(_DWORD *)(v9 + 128) = v45;
    *(_DWORD *)(v9 + 132) = v46;
    v47 = dword_1E5DD3E8A50
        ^ v41
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v46)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v46)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v46] << 8)
            ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v46 >> 24]) << 8)) << 8);
    *(_DWORD *)(v9 + 136) = v47;
    v48 = v42 ^ v47;
    *(_DWORD *)(v9 + 140) = v42 ^ v47;
    v49 = v43 ^ v42 ^ v47;
    *(_DWORD *)(v9 + 144) = v49;
    v50 = v44 ^ v49;
    *(_DWORD *)(v9 + 148) = v44 ^ v49;
    v51 = v45 ^ v44 ^ v49;
    *(_DWORD *)(v9 + 152) = v51;
    v52 = (unsigned __int64)(v51 ^ v46) >> 24;
    v53 = v51 ^ v46;
    *(_DWORD *)(v9 + 156) = v53;
    v54 = dword_1E5DD3E8A54
        ^ v47
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v53)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v53)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v53] << 8) ^ (unsigned __int8)byte_1E5DD3E6840[v52]) << 8)) << 8);
    *(_DWORD *)(v9 + 160) = v54;
    v55 = v48 ^ v54;
    *(_DWORD *)(v9 + 164) = v48 ^ v54;
    v56 = v49 ^ v48 ^ v54;
    *(_DWORD *)(v9 + 168) = v56;
    v57 = v50 ^ v56;
    *(_DWORD *)(v9 + 172) = v50 ^ v56;
    v58 = v51 ^ v50 ^ v56;
    v59 = v58 ^ v53;
    *(_DWORD *)(v9 + 176) = v58;
    *(_DWORD *)(v9 + 180) = v59;
    v60 = dword_1E5DD3E8A58
        ^ v54
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v59)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v59)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v59] << 8)
            ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)v59 >> 24]) << 8)) << 8);
    *(_DWORD *)(v9 + 184) = v60;
    v61 = v55 ^ v60;
    *(_DWORD *)(v9 + 188) = v55 ^ v60;
    v62 = v56 ^ v55 ^ v60;
    *(_DWORD *)(v9 + 192) = v62;
    v63 = v57 ^ v62;
    *(_DWORD *)(v9 + 196) = v57 ^ v62;
    v64 = v58 ^ v57 ^ v62;
    v65 = v64 ^ v59;
    *(_DWORD *)(v9 + 200) = v64;
    *(_DWORD *)(v9 + 204) = v64 ^ v59;
    v66 = dword_1E5DD3E8A5C
        ^ v60
        ^ (unsigned __int8)byte_1E5DD3E6840[BYTE1(v65)]
        ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v65)]
          ^ ((((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)(v58 ^ v63 ^ v59)] << 8)
            ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int64)(v58 ^ v63 ^ v59) >> 24]) << 8)) << 8);
    *(_DWORD *)(v9 + 208) = v66;
    v67 = v61 ^ v66;
    *(_DWORD *)(v9 + 212) = v67;
    v68 = v62 ^ v67;
    *(_DWORD *)(v9 + 216) = v68;
    v69 = v63 ^ v68;
    *(_DWORD *)(v9 + 220) = v69;
    v70 = v64 ^ v69;
    *(_DWORD *)(v9 + 224) = v70;
    *(_DWORD *)(v9 + 228) = v70 ^ v65;
  }
  else if ( v13 == 14 )
  {
    v14 = *(_DWORD *)(v9 + 16);
    v15 = v9 + 46;
    v16 = 7;
    LOBYTE(v17) = *(_BYTE *)(v9 + 46);
    v18 = &dword_1E5DD3E8A40;
    do
    {
      v19 = *(unsigned __int8 *)(v15 + 1);
      ++v18;
      v15 += 32LL;
      v14 ^= *(v18 - 1)
           ^ (unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v15 - 33)]
           ^ (((unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v17]
             ^ ((((unsigned __int8)byte_1E5DD3E6840[*(unsigned __int8 *)(v15 - 34)] << 8)
               ^ (unsigned __int8)byte_1E5DD3E6840[v19]) << 8)) << 8);
      *(_DWORD *)(v15 - 30) = v14;
      v20 = *(_DWORD *)(v15 - 58) ^ v14;
      *(_DWORD *)(v15 - 26) = v20;
      v21 = *(_DWORD *)(v15 - 54) ^ v20;
      *(_DWORD *)(v15 - 22) = v21;
      v22 = *(_DWORD *)(v15 - 50) ^ (unsigned int)v21;
      *(_DWORD *)(v15 - 18) = v22;
      LODWORD(v22) = *(_DWORD *)(v15 - 46)
                   ^ (unsigned __int8)byte_1E5DD3E6840[(unsigned __int8)v22]
                   ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE1(v22)]
                     ^ (((unsigned __int8)byte_1E5DD3E6840[BYTE2(v22)]
                       ^ ((unsigned __int8)byte_1E5DD3E6840[v22 >> 24] << 8)) << 8)) << 8);
      *(_DWORD *)(v15 - 14) = v22;
      LODWORD(v22) = *(_DWORD *)(v15 - 42) ^ v22;
      *(_DWORD *)(v15 - 10) = v22;
      LODWORD(v22) = *(_DWORD *)(v15 - 38) ^ v22;
      *(_DWORD *)(v15 - 6) = v22;
      LODWORD(v22) = *(_DWORD *)(v15 - 34) ^ v22;
      *(_DWORD *)(v15 - 2) = v22;
      v17 = WORD1(v22);
      --v16;
    }
    while ( v16 );
  }
  return 0;
}

