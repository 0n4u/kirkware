// RVA 0x5274b0  size 1650 B  kind function
// class -
// symbol sub_1E5DD1274B0  category unclassified
// body is Hex-Rays output, unmodified: 005274b0.c
// RVA 0x5274B0  EA 0x1E5DD1274B0  size 1650
// name sub_1E5DD1274B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1274B0(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbp
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // r14
  __int64 v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rsi
  __int64 v20; // rsi
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // r10
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r11
  __int64 v35; // rbx
  __int64 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // r13
  __int64 v40; // r9
  __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // r8
  __int64 v44; // r15
  __int64 v45; // rbp
  __int64 v46; // rax
  __int64 v47; // r15
  __int64 result; // rax
  __int64 v50; // [rsp+8h] [rbp-C0h]
  __int64 v51; // [rsp+8h] [rbp-C0h]
  __int64 v52; // [rsp+10h] [rbp-B8h]
  __int64 v53; // [rsp+10h] [rbp-B8h]
  __int64 v54; // [rsp+18h] [rbp-B0h]
  __int64 v55; // [rsp+18h] [rbp-B0h]
  __int64 v56; // [rsp+20h] [rbp-A8h]
  __int64 v57; // [rsp+20h] [rbp-A8h]
  __int64 v58; // [rsp+28h] [rbp-A0h]
  __int64 v59; // [rsp+28h] [rbp-A0h]
  __int64 v60; // [rsp+30h] [rbp-98h]
  __int64 v61; // [rsp+38h] [rbp-90h]
  __int64 v62; // [rsp+38h] [rbp-90h]
  __int64 v63; // [rsp+40h] [rbp-88h]
  __int64 v64; // [rsp+40h] [rbp-88h]
  __int64 v65; // [rsp+48h] [rbp-80h]
  __int64 v66; // [rsp+48h] [rbp-80h]
  __int64 v67; // [rsp+50h] [rbp-78h]
  __int64 v68; // [rsp+50h] [rbp-78h]
  __int64 v69; // [rsp+58h] [rbp-70h]
  __int64 v70; // [rsp+58h] [rbp-70h]
  __int64 v71; // [rsp+60h] [rbp-68h]
  __int64 v72; // [rsp+68h] [rbp-60h]
  __int64 v73; // [rsp+70h] [rbp-58h]
  __int64 v74; // [rsp+78h] [rbp-50h]
  __int64 v75; // [rsp+80h] [rbp-48h]
  __int64 v76; // [rsp+88h] [rbp-40h]
  __int64 i; // [rsp+90h] [rbp-38h]

  v1 = a1;
  for ( i = 0; i < 24; ++i )
  {
    v2 = v1[21];
    v3 = v1[17];
    v4 = v1[5];
    v5 = *v1;
    v6 = v1[22];
    v7 = v1[20];
    v8 = v1[15];
    v9 = v1[10];
    v10 = v1[6];
    v11 = v1[16];
    v12 = v1[11];
    v13 = *v1 ^ v9 ^ v4 ^ v8 ^ v7;
    v14 = v1[1];
    v15 = v1[12];
    v16 = v1[7];
    v63 = v3;
    v65 = v6;
    v61 = v2;
    v52 = v14 ^ v12 ^ v11 ^ v2 ^ v10;
    v17 = a1[2];
    v58 = v16 ^ v3 ^ v15 ^ v17 ^ v6;
    v73 = a1[23];
    v72 = a1[18];
    v71 = a1[13];
    v18 = a1[3];
    v67 = a1[8];
    v50 = v72 ^ v18 ^ v73 ^ v71 ^ v67;
    v54 = a1[24];
    v76 = a1[14];
    v69 = a1[19];
    v75 = a1[9];
    v74 = a1[4];
    v19 = v54 ^ v74 ^ v69 ^ v76 ^ v75;
    v56 = v19 ^ __ROR8__(v52, 63);
    *a1 = v56 ^ v5;
    a1[5] = v56 ^ v4;
    v20 = v58 ^ __ROR8__(v19, 63);
    a1[10] = v56 ^ v9;
    v21 = v13;
    v22 = v13 ^ __ROR8__(v58, 63);
    a1[20] = v56 ^ v7;
    a1[15] = v56 ^ v8;
    a1[6] = v22 ^ v10;
    a1[1] = v22 ^ v14;
    a1[11] = v22 ^ v12;
    a1[16] = v22 ^ v11;
    v23 = v22 ^ v61;
    v24 = v50 ^ __ROR8__(v21, 63);
    v25 = v52 ^ __ROR8__(v50, 63);
    a1[21] = v23;
    a1[2] = v25 ^ v17;
    a1[17] = v25 ^ v63;
    a1[7] = v25 ^ v16;
    a1[12] = v25 ^ v15;
    a1[8] = v20 ^ v67;
    a1[22] = v25 ^ v65;
    a1[13] = v20 ^ v71;
    a1[3] = v20 ^ v18;
    a1[18] = v20 ^ v72;
    a1[23] = v20 ^ v73;
    a1[4] = v24 ^ v74;
    a1[9] = v24 ^ v75;
    a1[14] = v24 ^ v76;
    a1[19] = v24 ^ v69;
    v26 = v24 ^ v54;
    v27 = 0;
    a1[24] = v26;
    v28 = a1 + 3;
    v29 = 6;
    do
    {
      v30 = *(v28 - 2);
      v28 += 4;
      v31 = v27;
      v27 += 4;
      v32 = __ROR8__(v30, HIBYTE(dword_1E5DD213780[v31 >> 2]));
      LODWORD(v31) = dword_1E5DD213780[v31 >> 2];
      *(v28 - 6) = v32;
      *(v28 - 5) = __ROR8__(*(v28 - 5), SBYTE2(v31));
      *(v28 - 4) = __ROR8__(*(v28 - 4), SBYTE1(v31));
      *(v28 - 3) = __ROR8__(*(v28 - 3), v31);
      --v29;
    }
    while ( v29 );
    v33 = a1[18];
    v34 = a1[10];
    v35 = a1[3];
    v36 = a1[16];
    v37 = a1[24];
    v68 = a1[11];
    v66 = a1[17];
    v70 = a1[5];
    v38 = a1[7];
    v39 = a1[4];
    v62 = a1[8];
    v55 = a1[21];
    v57 = a1[15];
    v40 = a1[22];
    v41 = a1[13];
    v42 = a1[20];
    v53 = a1[12];
    v59 = a1[2];
    v43 = a1[9];
    v60 = a1[14];
    v44 = a1[1];
    v45 = a1[19];
    v64 = a1[23];
    v51 = a1[6];
    a1[1] = v51 ^ v33 & ~v53;
    a1[2] = v53 ^ v37 & ~v33;
    a1[3] = v33 ^ *a1 & ~v37;
    a1[4] = v37 ^ v51 & ~*a1;
    a1[5] = v35 ^ v34 & ~v43;
    a1[6] = v43 ^ v36 & ~v34;
    a1[7] = v34 ^ v40 & ~v36;
    a1[8] = v36 ^ v35 & ~v40;
    a1[10] = v44 ^ v41 & ~v38;
    a1[9] = v40 ^ v43 & ~v35;
    a1[11] = v38 ^ v45 & ~v41;
    a1[12] = v41 ^ v42 & ~v45;
    v46 = v44 & ~v42;
    v47 = v38 & ~v44;
    a1[13] = v45 ^ v46;
    v1 = a1;
    a1[14] = v42 ^ v47;
    a1[15] = v39 ^ v68 & ~v70;
    a1[16] = v70 ^ v66 & ~v68;
    a1[17] = v68 ^ v64 & ~v66;
    a1[18] = v66 ^ v39 & ~v64;
    a1[19] = v64 ^ v70 & ~v39;
    a1[20] = v59 ^ v60 & ~v62;
    a1[21] = v62 ^ v57 & ~v60;
    a1[22] = v60 ^ v55 & ~v57;
    a1[23] = v57 ^ v59 & ~v55;
    a1[24] = v55 ^ v62 & ~v59;
    LODWORD(v37) = *((unsigned __int8 *)&qword_1E5DD2131F0[175] + i);
    result = v53 & ~v51;
    *a1 ^= result
         ^ ((unsigned __int8)v37 & 0x8F
          | ((v37 & 0x10 | ((v37 & 0x20 | ((unsigned __int64)((unsigned int)v37 & 0xFFFFFFC0) << 31)) << 15)) << 11));
  }
  return result;
}

