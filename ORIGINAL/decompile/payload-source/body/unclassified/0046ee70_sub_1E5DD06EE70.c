// RVA 0x46ee70  size 1735 B  kind function
// class -
// symbol sub_1E5DD06EE70  category unclassified
// body is Hex-Rays output, unmodified: 0046ee70.c
// RVA 0x46EE70  EA 0x1E5DD06EE70  size 1735
// name sub_1E5DD06EE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD06EE70(int *a1, _DWORD *a2, int *a3, unsigned __int64 a4)
{
  int v5; // ebx
  int v6; // ebp
  int v7; // esi
  int v8; // edi
  unsigned int v9; // r14d
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int v15; // r15d
  int v16; // r12d
  unsigned int v17; // r9d
  int v18; // r13d
  unsigned int v19; // ebx
  int v20; // edx
  unsigned int v21; // ebp
  unsigned int v22; // edi
  unsigned int v23; // esi
  int v24; // r12d
  int v25; // r15d
  int v26; // r13d
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  int v30; // r15d
  unsigned int v31; // edi
  unsigned int v32; // r8d
  unsigned int v33; // ebx
  unsigned int v34; // r14d
  unsigned int v35; // ecx
  int v36; // r12d
  unsigned int v37; // esi
  unsigned int v38; // r8d
  unsigned int v39; // r10d
  unsigned int v40; // ecx
  int v41; // r13d
  unsigned int v42; // ebp
  int v43; // edx
  int v44; // r11d
  int v45; // r15d
  int v46; // r12d
  unsigned int v47; // r8d
  unsigned int v48; // ecx
  int v49; // edx
  unsigned int v50; // r9d
  unsigned int v51; // r8d
  unsigned int v52; // ebx
  unsigned int v53; // ecx
  unsigned int v54; // r8d
  unsigned int v55; // ecx
  unsigned int v56; // r10d
  int v57; // r13d
  int v58; // edx
  unsigned int v59; // r8d
  unsigned int v60; // ecx
  unsigned int v61; // r8d
  unsigned int v62; // ecx
  int v63; // eax
  unsigned int v64; // r8d
  _DWORD *v65; // rdx
  int v66; // r12d
  int v67; // r15d
  int v68; // r14d
  int v69; // ebp
  int v70; // esi
  int v71; // edi
  int v72; // ebx
  int v73; // r11d
  int v74; // r10d
  int v75; // r8d
  int v76; // ecx
  int v77; // eax
  int v78; // r13d
  int v79; // r9d
  bool v80; // zf
  unsigned int v81; // eax
  int *v82; // rcx
  signed __int64 v83; // rax
  __int64 v84; // rdx
  unsigned int v85; // [rsp+0h] [rbp-128h]
  unsigned int v86; // [rsp+0h] [rbp-128h]
  unsigned int v87; // [rsp+4h] [rbp-124h]
  unsigned int v88; // [rsp+4h] [rbp-124h]
  unsigned int v89; // [rsp+8h] [rbp-120h]
  unsigned int v90; // [rsp+Ch] [rbp-11Ch]
  int v91; // [rsp+Ch] [rbp-11Ch]
  unsigned int v92; // [rsp+10h] [rbp-118h]
  int v93; // [rsp+14h] [rbp-114h]
  unsigned int v94; // [rsp+14h] [rbp-114h]
  unsigned int v95; // [rsp+18h] [rbp-110h]
  unsigned int v96; // [rsp+1Ch] [rbp-10Ch]
  unsigned int v97; // [rsp+20h] [rbp-108h]
  unsigned int v98; // [rsp+24h] [rbp-104h]
  unsigned int v99; // [rsp+28h] [rbp-100h]
  unsigned int v100; // [rsp+2Ch] [rbp-FCh]
  unsigned int v101; // [rsp+2Ch] [rbp-FCh]
  int *v102; // [rsp+30h] [rbp-F8h]
  char *v103; // [rsp+30h] [rbp-F8h]
  unsigned int v104; // [rsp+38h] [rbp-F0h]
  unsigned int v105; // [rsp+3Ch] [rbp-ECh]
  unsigned int v106; // [rsp+40h] [rbp-E8h]
  unsigned int v107; // [rsp+44h] [rbp-E4h]
  unsigned int v108; // [rsp+48h] [rbp-E0h]
  int v109; // [rsp+4Ch] [rbp-DCh]
  int v110; // [rsp+50h] [rbp-D8h]
  int v111; // [rsp+54h] [rbp-D4h]
  int v112; // [rsp+58h] [rbp-D0h]
  unsigned int v113; // [rsp+5Ch] [rbp-CCh]
  unsigned int v114; // [rsp+60h] [rbp-C8h]
  unsigned int v115; // [rsp+64h] [rbp-C4h]
  _DWORD *v116; // [rsp+68h] [rbp-C0h]
  int v117; // [rsp+68h] [rbp-C0h]
  unsigned int v118; // [rsp+70h] [rbp-B8h]
  int v119; // [rsp+74h] [rbp-B4h]
  int v120; // [rsp+78h] [rbp-B0h]
  unsigned __int64 v121; // [rsp+80h] [rbp-A8h]
  int *v122; // [rsp+88h] [rbp-A0h]
  _OWORD v124[4]; // [rsp+A0h] [rbp-88h] BYREF

  if ( a4 )
  {
    v5 = *a1;
    v6 = a1[3];
    v7 = a1[2];
    v114 = a1[6];
    v8 = a1[1];
    v115 = a1[7];
    v118 = a1[8];
    v104 = a1[9];
    v9 = a1[4];
    v105 = a1[10];
    v10 = a1[12];
    v106 = a1[11];
    v11 = a1[13];
    v122 = nullptr;
    v12 = a1[5];
    v108 = a1[15];
    v121 = a4;
    v102 = a3;
    v116 = a2;
    v109 = *a1;
    v110 = v8;
    v111 = v7;
    v112 = v6;
    v113 = v9;
    v99 = v12;
    v89 = v10;
    v92 = v11;
    v107 = a1[14];
    while ( 1 )
    {
      if ( a4 < 0x40 )
      {
        v13 = 0;
        memset(v124, 0, sizeof(v124));
        if ( a4 )
        {
          v14 = 0;
          do
          {
            ++v13;
            *((_BYTE *)v124 + v14) = *((_BYTE *)a2 + v14);
            v14 = v13;
          }
          while ( v13 < a4 );
          a3 = v102;
        }
        v12 = v99;
        v122 = a3;
        v102 = (int *)v124;
        v116 = v124;
      }
      v15 = v5;
      v16 = v8;
      v17 = v118;
      v18 = v7;
      v19 = v104;
      v20 = v6;
      v21 = v107;
      v22 = v9;
      v96 = v114;
      v23 = v11;
      v85 = v106;
      v97 = v115;
      v98 = v108;
      v95 = v12;
      v87 = v105;
      v93 = 20;
      do
      {
        v24 = v95 + v16;
        v25 = v22 + v15;
        v26 = v96 + v18;
        v27 = ((v25 ^ v10) << 16) | ((v25 ^ v10) >> 16);
        v28 = v27 + v17;
        v29 = ((v22 ^ v28) << 12) | ((v22 ^ v28) >> 20);
        v30 = v29 + v25;
        v31 = ((v30 ^ v27) << 8) | ((v30 ^ v27) >> 24);
        v100 = v31 + v28;
        v32 = ((v24 ^ v23) << 16) | ((v24 ^ v23) >> 16);
        v33 = v32 + v19;
        v34 = ((v29 ^ v100) << 7) | ((v29 ^ v100) >> 25);
        v35 = ((v95 ^ v33) << 12) | ((v95 ^ v33) >> 20);
        v36 = v35 + v24;
        v37 = ((v36 ^ v32) << 8) | ((v36 ^ v32) >> 24);
        v90 = v37 + v33;
        v38 = ((v26 ^ v21) << 16) | ((v26 ^ v21) >> 16);
        v39 = ((v35 ^ v90) << 7) | ((v35 ^ v90) >> 25);
        v40 = ((v96 ^ (v38 + v87)) << 12) | ((v96 ^ (v38 + v87)) >> 20);
        v41 = v40 + v26;
        v42 = ((v41 ^ v38) << 8) | ((v41 ^ v38) >> 24);
        v88 = v42 + v38 + v87;
        v43 = v97 + v20;
        v44 = ((v40 ^ v88) << 7) | ((unsigned __int64)(v40 ^ v88) >> 25);
        v45 = v39 + v30;
        v46 = v44 + v36;
        v47 = ((v43 ^ v98) << 16) | ((v43 ^ v98) >> 16);
        v48 = ((v97 ^ (v47 + v85)) << 12) | ((v97 ^ (v47 + v85)) >> 20);
        v49 = v48 + v43;
        v50 = ((v49 ^ v47) << 8) | ((v49 ^ v47) >> 24);
        v86 = v50 + v47 + v85;
        v51 = ((v45 ^ v50) << 16) | ((v45 ^ v50) >> 16);
        v52 = ((v48 ^ v86) << 7) | ((v48 ^ v86) >> 25);
        v53 = ((v39 ^ (v51 + v88)) << 12) | ((v39 ^ (v51 + v88)) >> 20);
        v15 = v53 + v45;
        v98 = ((v15 ^ v51) << 8) | ((v15 ^ v51) >> 24);
        v87 = v98 + v51 + v88;
        v54 = ((v46 ^ v31) << 16) | ((v46 ^ v31) >> 16);
        v95 = ((v53 ^ v87) << 7) | ((v53 ^ v87) >> 25);
        v55 = ((v44 ^ (v54 + v86)) << 12) | ((v44 ^ (v54 + v86)) >> 20);
        v16 = v55 + v46;
        v10 = ((v16 ^ v54) << 8) | ((v16 ^ v54) >> 24);
        v56 = v10 + v54 + v86;
        v57 = v52 + v41;
        v85 = v56;
        v58 = v34 + v49;
        v59 = ((v57 ^ v37) << 16) | ((v57 ^ v37) >> 16);
        v96 = ((v55 ^ v56) << 7) | ((v55 ^ v56) >> 25);
        v60 = ((v52 ^ (v59 + v100)) << 12) | ((v52 ^ (v59 + v100)) >> 20);
        v18 = v60 + v57;
        v23 = ((v18 ^ v59) << 8) | ((v18 ^ v59) >> 24);
        v17 = v23 + v59 + v100;
        v61 = ((v58 ^ v42) << 16) | ((v58 ^ v42) >> 16);
        v97 = ((v60 ^ v17) << 7) | ((v60 ^ v17) >> 25);
        v62 = ((v34 ^ (v61 + v90)) << 12) | ((v34 ^ (v61 + v90)) >> 20);
        v20 = v62 + v58;
        v21 = ((v20 ^ v61) << 8) | ((v20 ^ v61) >> 24);
        v19 = v21 + v61 + v90;
        v22 = ((v62 ^ v19) << 7) | ((v62 ^ v19) >> 25);
        v93 -= 2;
      }
      while ( v93 );
      v63 = v16 + v110;
      v94 = v23;
      v101 = v10;
      v64 = v21 + v107;
      v119 = v15;
      v91 = v20;
      v65 = v116;
      v66 = v116[4] ^ (v22 + v113);
      v67 = v116[5] ^ (v99 + v95);
      v68 = v116[6] ^ (v114 + v96);
      v69 = v116[7] ^ (v115 + v97);
      v70 = v116[8] ^ (v17 + v118);
      v71 = v116[9] ^ (v19 + v104);
      v72 = v116[10] ^ (v105 + v87);
      v73 = v116[11] ^ (v56 + v106);
      v74 = v116[12] ^ (v89 + v101);
      v75 = v116[14] ^ v64;
      v76 = v116[15] ^ (v108 + v98);
      v120 = v116[1] ^ v63;
      v77 = v18 + v111;
      v78 = v116[3] ^ (v112 + v91);
      v117 = v116[2] ^ v77;
      v79 = v65[13] ^ (v92 + v94);
      v80 = v89++ == -1;
      v81 = v92 + 1;
      if ( !v80 )
        v81 = v92;
      v92 = v81;
      *v102 = *v65 ^ (v109 + v119);
      v102[1] = v120;
      v102[2] = v117;
      v102[3] = v78;
      v102[4] = v66;
      v102[5] = v67;
      v102[6] = v68;
      v102[7] = v69;
      v102[8] = v70;
      v102[9] = v71;
      v102[10] = v72;
      v102[11] = v73;
      v102[12] = v74;
      v102[13] = v79;
      v102[14] = v75;
      v102[15] = v76;
      if ( v121 <= 0x40 )
        break;
      v11 = v81;
      a4 = v121 - 64;
      v10 = v89;
      a3 = v102 + 16;
      v5 = v109;
      a2 = v65 + 16;
      v8 = v110;
      v7 = v111;
      v6 = v112;
      v9 = v113;
      v12 = v99;
      v116 = a2;
      v121 -= 64LL;
      v102 += 16;
    }
    if ( v121 < 0x40 && (_DWORD)v121 )
    {
      v82 = v122;
      v83 = (char *)v102 - (char *)v122;
      v84 = (unsigned int)v121;
      v103 = (char *)((char *)v102 - (char *)v122);
      do
      {
        *(_BYTE *)v82 = *((_BYTE *)v82 + v83);
        v82 = (int *)((char *)v82 + 1);
        v83 = (signed __int64)v103;
        --v84;
      }
      while ( v84 );
    }
    a1[12] = v89;
    a1[13] = v92;
  }
}

