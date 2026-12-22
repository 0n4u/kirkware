// RVA 0x526630  size 2464 B  kind function
// class -
// symbol sub_1E5DD126630  category unclassified
// body is Hex-Rays output, unmodified: 00526630.c
// RVA 0x526630  EA 0x1E5DD126630  size 2464
// name sub_1E5DD126630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126630(_QWORD *a1, unsigned __int64 *a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r12
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r11
  _QWORD *v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // r13
  __int64 v33; // rax
  int v34; // r12d
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  unsigned __int64 v47; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v49; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v50; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v51; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v52; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v53; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v54; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v55; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+78h] [rbp-88h]
  _QWORD v58[14]; // [rsp+80h] [rbp-80h]
  _QWORD v59[66]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v60; // [rsp+300h] [rbp+200h]
  unsigned __int64 v61; // [rsp+308h] [rbp+208h]
  unsigned __int64 v62; // [rsp+310h] [rbp+210h]
  unsigned __int64 v63; // [rsp+318h] [rbp+218h]
  unsigned __int64 v64; // [rsp+320h] [rbp+220h]
  unsigned __int64 v65; // [rsp+328h] [rbp+228h]
  unsigned __int64 v66; // [rsp+330h] [rbp+230h]
  unsigned __int64 v67; // [rsp+338h] [rbp+238h]

  v2 = v59;
  v47 = a1[2];
  v3 = 8;
  v60 = v47;
  v49 = a1[3];
  v61 = v49;
  v50 = a1[4];
  v62 = v50;
  v51 = a1[5];
  v63 = v51;
  v52 = a1[6];
  v64 = v52;
  v53 = a1[7];
  v65 = v53;
  v54 = a1[8];
  v66 = v54;
  v55 = a1[9];
  v67 = v55;
  v58[0] = _byteswap_uint64(*a2);
  v58[1] = _byteswap_uint64(a2[1]);
  v58[2] = _byteswap_uint64(a2[2]);
  v58[3] = _byteswap_uint64(a2[3]);
  v58[4] = _byteswap_uint64(a2[4]);
  v58[5] = _byteswap_uint64(a2[5]);
  v58[6] = _byteswap_uint64(a2[6]);
  v58[7] = _byteswap_uint64(a2[7]);
  v58[8] = _byteswap_uint64(a2[8]);
  v58[9] = _byteswap_uint64(a2[9]);
  v58[10] = _byteswap_uint64(a2[10]);
  v58[11] = _byteswap_uint64(a2[11]);
  v58[12] = _byteswap_uint64(a2[12]);
  v58[13] = _byteswap_uint64(a2[13]);
  v4 = _byteswap_uint64(a2[14]);
  v5 = _byteswap_uint64(a2[15]);
  v59[0] = v4;
  v59[1] = v5;
  do
  {
    v6 = *(v2 - 12);
    v7 = v2;
    v8 = *(v2 - 13);
    v9 = v7[1];
    v10 = *(v7 - 11);
    v11 = *(v7 - 10);
    v12 = *(v7 - 5)
        + *(v7 - 14)
        + ((v8 >> 7) ^ __ROR8__(v8, 1) ^ __ROR8__(v8, 8))
        + ((v4 >> 6) ^ __ROR8__(v4, 19) ^ __ROR8__(v4, 61));
    v7[2] = v12;
    v13 = *(v7 - 4)
        + ((v6 >> 7) ^ __ROR8__(v6, 1) ^ __ROR8__(v6, 8))
        + ((v9 >> 6) ^ __ROR8__(v9, 19) ^ __ROR8__(v9, 61))
        + v8;
    v7[3] = v13;
    v14 = *(v7 - 3)
        + ((v12 >> 6) ^ __ROR8__(v12, 19) ^ __ROR8__(v12, 61))
        + ((v10 >> 7) ^ __ROR8__(v10, 1) ^ __ROR8__(v10, 8))
        + v6;
    v7[4] = v14;
    v15 = (v13 >> 6) ^ __ROR8__(v13, 19) ^ __ROR8__(v13, 61);
    v16 = *(v7 - 8);
    v17 = v10 + *(v7 - 2) + v15 + ((v11 >> 7) ^ __ROR8__(v11, 1) ^ __ROR8__(v11, 8));
    v18 = *(v7 - 9);
    v7[5] = v17;
    v19 = v11
        + *(v7 - 1)
        + ((v18 >> 7) ^ __ROR8__(v18, 1) ^ __ROR8__(v18, 8))
        + (__ROR8__(v14, 19) ^ __ROR8__(v14, 61) ^ (v14 >> 6));
    v7[6] = v19;
    v20 = (v17 >> 6) ^ __ROR8__(v17, 19) ^ __ROR8__(v17, 61);
    v21 = *(v7 - 7);
    v22 = v4 + v20 + ((v16 >> 7) ^ __ROR8__(v16, 1) ^ __ROR8__(v16, 8)) + v18;
    v7[7] = v22;
    v23 = *(v7 - 6);
    v24 = ((v19 >> 6) ^ __ROR8__(v19, 19) ^ __ROR8__(v19, 61))
        + v16
        + ((v21 >> 7) ^ __ROR8__(v21, 1) ^ __ROR8__(v21, 8));
    v2 = v7 + 8;
    v4 = v9 + v24;
    v7[8] = v4;
    v7[9] = v21
          + v12
          + ((v23 >> 7) ^ __ROR8__(v23, 1) ^ __ROR8__(v23, 8))
          + ((v22 >> 6) ^ __ROR8__(v22, 19) ^ __ROR8__(v22, 61));
    --v3;
  }
  while ( v3 );
  v25 = v67;
  v26 = v65;
  v27 = v64;
  v28 = v63;
  v29 = v62;
  v30 = v61;
  v31 = v60;
  v32 = v66;
  do
  {
    v33 = (int)v3;
    v34 = v3 + 1;
    v56 = v58[v33]
        + qword_1E5DD2131F0[v33]
        + (v32 ^ v27 & (v32 ^ v26))
        + (((v27 >> 14) | (v27 << 50)) ^ ((v27 >> 18) | (v27 << 46)) ^ ((v27 << 23) | (v27 >> 41)))
        + v25;
    v63 = v56 + v28;
    v57 = (((v31 << 25) | (v31 >> 39)) ^ ((v31 << 30) | (v31 >> 34)) ^ ((v31 >> 28) | (v31 << 36)))
        + (v29 & (v31 | v30) | v31 & v30);
    v67 = v56 + v57;
    v35 = v56 + v57;
    v36 = v56 + v57;
    v56 = v32
        + v58[v34]
        + qword_1E5DD2131F0[v34]
        + (v26 ^ (v56 + v28) & (v27 ^ v26))
        + (__ROR8__(v56 + v28, 14) ^ __ROR8__(v56 + v28, 18) ^ __ROR8__(v56 + v28, 41));
    v62 = v56 + v29;
    ++v34;
    v57 = (__ROR8__(v67, 28) ^ __ROR8__(v36, 34) ^ __ROR8__(v35, 39)) + (v30 & (v31 | v67) | v31 & v67);
    v37 = v34;
    v66 = v57 + v56;
    ++v34;
    v38 = __ROR8__(v57 + v56, 34) ^ __ROR8__(v57 + v56, 39);
    v56 = v26
        + v58[v37]
        + qword_1E5DD2131F0[v37]
        + (v27 ^ (v56 + v29) & (v27 ^ v63))
        + (__ROR8__(v56 + v29, 14) ^ __ROR8__(v56 + v29, 18) ^ __ROR8__(v56 + v29, 41));
    v61 = v56 + v30;
    v57 = (__ROR8__(v66, 28) ^ v38) + (v31 & (v66 | v67) | v66 & v67);
    v65 = v57 + v56;
    v56 = v27
        + v58[v34]
        + qword_1E5DD2131F0[v34]
        + (v63 ^ (v56 + v30) & (v63 ^ v62))
        + (__ROR8__(v56 + v30, 14) ^ __ROR8__(v56 + v30, 18) ^ __ROR8__(v56 + v30, 41));
    v60 = v56 + v31;
    ++v34;
    v57 = (__ROR8__(v65, 28) ^ __ROR8__(v65, 34) ^ __ROR8__(v65, 39)) + (v67 & (v66 | v65) | v66 & v65);
    v39 = v34;
    v64 = v56 + v57;
    ++v34;
    v40 = __ROR8__(v56 + v57, 34) ^ __ROR8__(v56 + v57, 39);
    v56 = v63
        + v58[v39]
        + qword_1E5DD2131F0[v39]
        + (v62 ^ (v56 + v31) & (v62 ^ v61))
        + (__ROR8__(v56 + v31, 14) ^ __ROR8__(v56 + v31, 18) ^ __ROR8__(v56 + v31, 41));
    v25 = v56 + v67;
    v67 = v25;
    v57 = (__ROR8__(v64, 28) ^ v40) + (v66 & (v64 | v65) | v64 & v65);
    v28 = v56 + v57;
    v63 = v28;
    v41 = __ROR8__(v56 + v57, 39);
    v56 = v62
        + v58[v34]
        + qword_1E5DD2131F0[v34]
        + (v61 ^ v25 & (v61 ^ v60))
        + (__ROR8__(v25, 14) ^ __ROR8__(v25, 18) ^ __ROR8__(v25, 41));
    v32 = v56 + v66;
    ++v34;
    v66 = v32;
    v57 = (__ROR8__(v28, 28) ^ __ROR8__(v28, 34) ^ v41) + (v65 & (v28 | v64) | v28 & v64);
    v29 = v56 + v57;
    v42 = v34;
    v62 = v29;
    ++v34;
    v43 = v56 + v57;
    v44 = __ROR8__(v56 + v57, 34) ^ __ROR8__(v56 + v57, 39);
    v56 = v61
        + v58[v42]
        + qword_1E5DD2131F0[v42]
        + (v60 ^ v32 & (v25 ^ v60))
        + (__ROR8__(v32, 14) ^ __ROR8__(v32, 18) ^ __ROR8__(v32, 41));
    v26 = v56 + v65;
    v65 = v26;
    v57 = (__ROR8__(v29, 28) ^ v44) + (v64 & (v28 | v43) | v28 & v29);
    v30 = v56 + v57;
    v61 = v30;
    v45 = __ROR8__(v56 + v57, 39);
    v56 = v60
        + v58[v34]
        + qword_1E5DD2131F0[v34]
        + (v25 ^ v26 & (v25 ^ v32))
        + (__ROR8__(v26, 14) ^ __ROR8__(v26, 18) ^ __ROR8__(v26, 41));
    v27 = v56 + v64;
    v64 += v56;
    LODWORD(v3) = v34 + 1;
    v57 = (__ROR8__(v30, 28) ^ __ROR8__(v30, 34) ^ v45) + (v28 & (v29 | v30) | v29 & v30);
    v31 = v56 + v57;
    v60 = v56 + v57;
  }
  while ( (int)v3 < 80 );
  a1[2] = v31 + v47;
  a1[3] = v30 + v49;
  a1[4] = v29 + v50;
  a1[5] = v28 + v51;
  a1[6] = v27 + v52;
  a1[7] = v26 + v53;
  a1[8] = v54 + v66;
  a1[9] = v25 + v55;
  sub_1E5DD1016B0(&v56, 0x2D0u);
  return 0;
}

