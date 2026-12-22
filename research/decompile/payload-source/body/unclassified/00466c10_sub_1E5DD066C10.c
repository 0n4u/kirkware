// RVA 0x466c10  size 3675 B  kind function
// class -
// symbol sub_1E5DD066C10  category unclassified
// body is Hex-Rays output, unmodified: 00466c10.c
// RVA 0x466C10  EA 0x1E5DD066C10  size 3675
// name sub_1E5DD066C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD066C10(unsigned __int8 *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r15
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rbx
  __int64 v25; // rbp
  unsigned __int64 v26; // r8
  __int64 v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned __int64 v33; // r15
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // rdi
  __int64 v38; // rbp
  __int64 v39; // r12
  __int64 v40; // r13
  __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r12
  __int64 v45; // r9
  __int64 v46; // r10
  __int64 v47; // r12
  __int64 v48; // r13
  __int64 v49; // r10
  __int64 v50; // rax
  __int64 v51; // r13
  __int64 v52; // r11
  __int64 v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rbp
  __int64 v58; // rax
  __int64 v59; // r11
  __int64 v60; // rbp
  __int64 v61; // rax
  __int64 v62; // r11
  __int64 v63; // rbx
  __int64 v64; // r8
  __int64 v65; // rbx
  unsigned __int64 v67; // [rsp+0h] [rbp-A8h]
  __int64 v68; // [rsp+0h] [rbp-A8h]
  __int64 v69; // [rsp+0h] [rbp-A8h]
  unsigned __int64 v70; // [rsp+8h] [rbp-A0h]
  unsigned __int64 v71; // [rsp+8h] [rbp-A0h]
  unsigned __int64 v72; // [rsp+8h] [rbp-A0h]
  __int64 v73; // [rsp+8h] [rbp-A0h]
  unsigned __int64 v74; // [rsp+10h] [rbp-98h]
  unsigned __int64 v75; // [rsp+10h] [rbp-98h]
  __int64 v76; // [rsp+10h] [rbp-98h]
  unsigned __int64 v77; // [rsp+18h] [rbp-90h]
  unsigned __int64 v78; // [rsp+18h] [rbp-90h]
  __int64 v79; // [rsp+18h] [rbp-90h]
  unsigned __int64 v80; // [rsp+20h] [rbp-88h]
  unsigned __int64 v81; // [rsp+20h] [rbp-88h]
  unsigned __int64 v82; // [rsp+28h] [rbp-80h]
  __int64 v83; // [rsp+28h] [rbp-80h]
  unsigned __int64 v84; // [rsp+30h] [rbp-78h]
  unsigned __int64 v85; // [rsp+38h] [rbp-70h]
  __int64 v86; // [rsp+38h] [rbp-70h]
  unsigned __int64 v87; // [rsp+40h] [rbp-68h]
  unsigned __int64 v88; // [rsp+40h] [rbp-68h]
  unsigned __int64 v89; // [rsp+48h] [rbp-60h]
  unsigned __int64 v90; // [rsp+48h] [rbp-60h]
  unsigned __int64 v91; // [rsp+50h] [rbp-58h]
  unsigned __int64 v93; // [rsp+B8h] [rbp+10h]
  unsigned __int64 v94; // [rsp+B8h] [rbp+10h]
  unsigned __int64 v95; // [rsp+B8h] [rbp+10h]
  __int64 v96; // [rsp+B8h] [rbp+10h]
  __int64 v97; // [rsp+B8h] [rbp+10h]
  unsigned __int64 v98; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v99; // [rsp+C0h] [rbp+18h]
  __int64 v100; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v101; // [rsp+C8h] [rbp+20h]
  unsigned __int64 v102; // [rsp+C8h] [rbp+20h]
  __int64 v103; // [rsp+C8h] [rbp+20h]

  v2 = ((unsigned __int64)a1[47] >> 2) | ((a1[48] | ((unsigned __int64)(a1[49] & 0x7F) << 8)) << 6);
  v3 = ((unsigned __int64)a1[49] >> 7) | (2 * (a1[50] | ((a1[51] | ((unsigned __int64)(a1[52] & 0xF) << 8)) << 8)));
  v4 = ((unsigned __int64)a1[52] >> 4) | (16 * (a1[53] | ((a1[54] | ((unsigned __int64)(a1[55] & 1) << 8)) << 8)));
  v5 = ((unsigned __int64)a1[55] >> 1) | ((a1[56] | ((unsigned __int64)(a1[57] & 0x3F) << 8)) << 7);
  v6 = ((unsigned __int64)a1[57] >> 6)
     | (unsigned __int16)(4 * a1[58])
     | ((a1[59] | ((unsigned __int64)(a1[60] & 7) << 8)) << 10);
  v7 = ((unsigned __int64)a1[60] >> 3) | (32 * (a1[61] | ((a1[62] | ((unsigned __int64)a1[63] << 8)) << 8)));
  v80 = (((unsigned __int64)a1[43] << 8) | (a1[42] | (a1[44] << 16)) & 0x1FFFFF) - 683901 * v7;
  v70 = 136657 * v6
      + (((unsigned __int64)a1[36] >> 6) | (4 * (a1[37] | ((a1[38] | ((unsigned __int64)(a1[39] & 7) << 8)) << 8))))
      - 683901 * v5
      - 997805 * v7;
  v8 = 136657 * v4
     + 470296 * v7
     + 654183 * v6
     + (((unsigned __int64)a1[31] >> 4) | (16 * (a1[32] | ((a1[33] | ((unsigned __int64)(a1[34] & 1) << 8)) << 8))))
     - 683901 * v3
     - 997805 * v5;
  v93 = 666643 * v2
      + (((unsigned __int64)a1[15] >> 6) | (4 * (a1[16] | ((a1[17] | ((unsigned __int64)(a1[18] & 7) << 8)) << 8))));
  v98 = 666643 * v4
      + 470296 * v3
      + 654183 * v2
      + (((unsigned __int64)a1[22] << 8) | (a1[21] | (a1[23] << 16)) & 0x1FFFFF);
  v9 = (v93 + 0x100000) >> 21;
  v10 = (__int64)(v98 + 0x100000) >> 21;
  v101 = 136657 * v2
       + 666643 * v6
       + 470296 * v5
       + 654183 * v4
       + (((unsigned __int64)a1[26] >> 2) | ((a1[27] | ((unsigned __int64)(a1[28] & 0x7F) << 8)) << 6))
       - 997805 * v3;
  v74 = (((unsigned __int64)a1[18] >> 3) | (32LL * *(unsigned __int16 *)(a1 + 19))) + v9 + 470296 * v2 + 666643 * v3;
  v82 = 654183 * v3
      + (((unsigned __int64)a1[23] >> 5) | (8 * (a1[24] | ((a1[25] | ((unsigned __int64)(a1[26] & 3) << 8)) << 8))))
      - 997805 * v2
      + v10
      + 470296 * v4
      + 666643 * v5;
  v11 = (__int64)(v101 + 0x100000) >> 21;
  v77 = 470296 * v6
      + 654183 * v5
      + (((unsigned __int64)a1[28] >> 7) | (2 * (a1[29] | ((a1[30] | ((unsigned __int64)(a1[31] & 0xF) << 8)) << 8))))
      - 683901 * v2
      - 997805 * v4
      + v11
      + 666643 * v7
      + 136657 * v3;
  v12 = (__int64)(v8 + 0x100000) >> 21;
  v13 = 136657 * v5;
  v14 = (__int64)(v70 + 0x100000) >> 21;
  v15 = (__int64)(v82 + 0x100000) >> 21;
  v16 = v12
      + 654183 * v7
      + (((unsigned __int64)a1[34] >> 1) | ((a1[35] | ((unsigned __int64)(a1[36] & 0x3F) << 8)) << 7))
      - 683901 * v4
      - 997805 * v6
      + v13;
  v17 = 683901 * v6;
  v18 = 136657 * v7;
  v19 = (__int64)(v80 + 0x100000) >> 21;
  v20 = (v74 + 0x100000) >> 21;
  v21 = v14 + (((unsigned __int64)a1[39] >> 3) | (32LL * *((unsigned __int16 *)a1 + 20))) - v17 + v18;
  v91 = v19
      + (((unsigned __int64)a1[44] >> 5) | (8 * (a1[45] | ((a1[46] | ((unsigned __int64)(a1[47] & 3) << 8)) << 8))));
  v87 = ((__int64)(v77 + 0x100000) >> 21) - (v12 << 21) + v8;
  v71 = ((__int64)(v16 + 0x100000) >> 21) - (v14 << 21) + v70;
  v89 = -2097152 * ((__int64)(v16 + 0x100000) >> 21) + v16;
  v22 = ((__int64)(v21 + 0x100000) >> 21) - (v19 << 21) + v80;
  v23 = -2097152 * ((__int64)(v21 + 0x100000) >> 21) + v21;
  v81 = v22;
  v102 = v15 + -2097152 * v11 - 683901 * v91 + v101;
  v99 = v20 + 136657 * v22 + -997805LL * v91 - 683901 * v23 - (v10 << 21) + v98;
  v94 = 136657 * v71 + 470296 * v91 + 654183 * v22 - 683901 * v89 - 997805 * v23 - (v9 << 21) + v93;
  v24 = v71;
  v67 = 666643 * v87 + (((unsigned __int64)a1[1] << 8) | (*a1 | (a1[2] << 16)) & 0x1FFFFF);
  v84 = 666643 * v71
      + 470296 * v89
      + 654183 * v87
      + (((unsigned __int64)a1[5] >> 2) | ((a1[6] | ((unsigned __int64)(a1[7] & 0x7F) << 8)) << 6));
  v25 = (__int64)(v84 + 0x100000) >> 21;
  v26 = v87;
  v27 = (__int64)(v67 + 0x100000) >> 21;
  v85 = 136657 * v87
      + 666643 * v22
      + 470296 * v23
      + 654183 * v71
      + (((unsigned __int64)a1[10] >> 4) | (16 * (a1[11] | ((a1[12] | ((unsigned __int64)(a1[13] & 1) << 8)) << 8))))
      - 997805 * v89;
  v72 = (((unsigned __int64)a1[2] >> 5) | (8 * (a1[3] | ((a1[4] | ((unsigned __int64)(a1[5] & 3) << 8)) << 8))))
      + v27
      + 470296 * v87
      + 666643 * v89;
  v28 = (__int64)(v85 + 0x100000) >> 21;
  v88 = 654183 * v89
      + (((unsigned __int64)a1[7] >> 7) | (2 * (a1[8] | ((a1[9] | ((unsigned __int64)(a1[10] & 0xF) << 8)) << 8))))
      - 997805 * v87
      + v25
      + 470296 * v24
      + 666643 * v23;
  v29 = 683901 * v26;
  v30 = (__int64)(v94 + 0x100000) >> 21;
  v90 = 470296 * v22
      + 654183 * v23
      + (((unsigned __int64)a1[13] >> 1) | ((a1[14] | ((unsigned __int64)(a1[15] & 0x3F) << 8)) << 7))
      - v29
      - 997805 * v24
      + v28
      + 666643 * v91
      + 136657 * v89;
  v31 = (__int64)(v99 + 0x100000) >> 21;
  v75 = v30 + 136657 * v23 + 654183 * v91 - 683901 * v24 - 997805 * v81 - (v20 << 21) + v74;
  v32 = (__int64)(v72 + 0x100000) >> 21;
  v33 = v31 + 136657 * v91 - 683901 * v81 - (v15 << 21) + v82;
  v34 = (__int64)(v102 + 0x100000) >> 21;
  v78 = v34 - ((__int64)(v77 + 0x100000) >> 21 << 21) + v77;
  v95 = ((__int64)(v90 + 0x100000) >> 21) - (v30 << 21) + v94;
  v35 = (__int64)(v75 + 0x100000) >> 21;
  v36 = (__int64)(v88 + 0x100000) >> 21;
  v37 = (__int64)(v78 + 0x100000) >> 21;
  v68 = 666643 * v37 - (v27 << 21) + v67;
  v73 = (v68 >> 21) + 470296 * v37 - (v32 << 21) + v72;
  v38 = (v73 >> 21) + v32 + 654183 * v37 - (v25 << 21) + v84;
  v39 = (v38 >> 21) + -2097152 * v36 - 997805 * v37 + v88;
  v86 = (v39 >> 21) + v36 + 136657 * v37 - (v28 << 21) + v85;
  v40 = (v86 >> 21) + -683901 * v37 - ((__int64)(v90 + 0x100000) >> 21 << 21) + v90;
  v96 = (v40 >> 21) + v95;
  v76 = (v96 >> 21) - (v35 << 21) + v75;
  v100 = (v76 >> 21) + v35 - (v31 << 21) + v99;
  v83 = (v100 >> 21) - ((__int64)(v33 + 0x100000) >> 21 << 21) + v33;
  v103 = (v83 >> 21) + ((__int64)(v33 + 0x100000) >> 21) - (v34 << 21) + v102;
  v79 = (v103 >> 21) - (v37 << 21) + v78;
  v69 = 666643 * (v79 >> 21) - (v68 >> 21 << 21) + v68;
  v41 = (v69 >> 21) + 470296 * (v79 >> 21) - (v73 >> 21 << 21) + v73;
  v42 = (v41 >> 21) + 654183 * (v79 >> 21) - (v38 >> 21 << 21) + v38;
  v43 = -2097152 * (v41 >> 21) + v41;
  v44 = (v42 >> 21) + -2097152 * (v39 >> 21) - 997805 * (v79 >> 21) + v39;
  v45 = -2097152 * (v42 >> 21) + v42;
  v46 = (v44 >> 21) + 136657 * (v79 >> 21) - (v86 >> 21 << 21) + v86;
  v47 = -2097152 * (v44 >> 21) + v44;
  v48 = (v46 >> 21) + -683901 * (v79 >> 21) - (v40 >> 21 << 21) + v40;
  v49 = -2097152 * (v46 >> 21) + v46;
  v50 = (v48 >> 21) - (v96 >> 21 << 21);
  v51 = -2097152 * (v48 >> 21) + v48;
  v52 = v50 + v96;
  v53 = (v50 + v96) >> 21;
  v54 = v53 - (v76 >> 21 << 21) + v76;
  v97 = -2097152 * v53 + v52;
  v55 = v54 >> 21;
  v56 = -2097152 * (v54 >> 21) + v54;
  v57 = v55 - (v100 >> 21 << 21) + v100;
  v58 = v57 >> 21;
  v59 = (v57 >> 21) - (v83 >> 21 << 21) + v83;
  v60 = -2097152 * (v57 >> 21) + v57;
  v61 = (v58 - (v83 >> 21 << 21) + v83) >> 21;
  v62 = -2097152 * v61 + v59;
  v63 = v61 - (v103 >> 21 << 21) + v103;
  v64 = (v63 >> 21) - (v79 >> 21 << 21) + v79;
  v65 = -2097152 * (v63 >> 21) + v63;
  *(_WORD *)a1 = v69;
  a1[3] = v43 >> 3;
  a1[4] = v43 >> 11;
  a1[2] = (32 * v43) | ((-2097152 * (unsigned int)(v69 >> 21) + (unsigned int)v69) >> 16);
  a1[6] = v45 >> 6;
  a1[5] = (4 * v45) | (v43 >> 19);
  a1[7] = ((_BYTE)v47 << 7) | (v45 >> 14);
  a1[8] = v47 >> 1;
  a1[9] = v47 >> 9;
  a1[11] = v49 >> 4;
  a1[12] = v49 >> 12;
  a1[10] = (16 * v49) | (v47 >> 17);
  a1[13] = (2 * v51) | (v49 >> 20);
  a1[14] = v51 >> 7;
  a1[15] = ((_BYTE)v97 << 6) | (v51 >> 15);
  a1[16] = v97 >> 2;
  a1[17] = v97 >> 10;
  a1[21] = v60;
  a1[18] = (8 * v56) | (v97 >> 18);
  a1[19] = v56 >> 5;
  a1[22] = BYTE1(v60);
  a1[20] = v56 >> 13;
  a1[24] = v62 >> 3;
  a1[25] = v62 >> 11;
  a1[23] = (32 * v62) | BYTE2(v60);
  a1[26] = (4 * v65) | (v62 >> 19);
  a1[27] = v65 >> 6;
  a1[29] = v64 >> 1;
  a1[31] = v64 >> 17;
  a1[28] = ((_BYTE)v64 << 7) | (v65 >> 14);
  a1[30] = v64 >> 9;
  return v64 >> 9;
}

