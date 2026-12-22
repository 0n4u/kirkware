// RVA 0x464b00  size 1069 B  kind function
// class -
// symbol sub_1E5DD064B00  category unclassified
// body is Hex-Rays output, unmodified: 00464b00.c
// RVA 0x464B00  EA 0x1E5DD064B00  size 1069
// name sub_1E5DD064B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD064B00(__int64 a1)
{
  char v1; // r10
  unsigned int v2; // esi
  __int64 v3; // r13
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int16 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int16 v10; // r15
  int v11; // r14d
  __int16 v12; // di
  __int64 v13; // rax
  __int16 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rax
  __int16 v17; // r8
  __int64 v18; // rax
  int v19; // r11d
  int v20; // r10d
  char v21; // bl
  __int64 v22; // rax
  __int16 v23; // r9
  int v24; // r8d
  int v25; // ebp
  int v26; // esi
  __int16 v27; // r13
  __int16 v28; // cx
  __int16 v29; // cx
  char v30; // r9
  bool v31; // zf
  char v33; // [rsp+0h] [rbp-D8h]
  int v34; // [rsp+4h] [rbp-D4h]
  char v35; // [rsp+8h] [rbp-D0h]
  __int16 v36; // [rsp+Ch] [rbp-CCh]
  __int16 v37; // [rsp+10h] [rbp-C8h]
  int v38; // [rsp+14h] [rbp-C4h]
  int v39; // [rsp+18h] [rbp-C0h]
  int v40; // [rsp+1Ch] [rbp-BCh]
  char v41; // [rsp+20h] [rbp-B8h]
  __int16 v42; // [rsp+24h] [rbp-B4h]
  int v43; // [rsp+28h] [rbp-B0h]
  int v44; // [rsp+2Ch] [rbp-ACh]
  int v45; // [rsp+30h] [rbp-A8h]
  char v46; // [rsp+34h] [rbp-A4h]
  __int16 v47; // [rsp+38h] [rbp-A0h]
  __int16 v48; // [rsp+3Ch] [rbp-9Ch]
  __int16 v49; // [rsp+44h] [rbp-94h]
  __int16 v50; // [rsp+48h] [rbp-90h]
  char v51; // [rsp+4Ch] [rbp-8Ch]
  __int16 v52; // [rsp+50h] [rbp-88h]
  __int16 v53; // [rsp+54h] [rbp-84h]
  int v54; // [rsp+58h] [rbp-80h]
  int v55; // [rsp+5Ch] [rbp-7Ch]
  int v56; // [rsp+60h] [rbp-78h]
  int v57; // [rsp+64h] [rbp-74h]
  char v58; // [rsp+68h] [rbp-70h]
  __int16 v59; // [rsp+6Ch] [rbp-6Ch]
  __int16 v60; // [rsp+70h] [rbp-68h]
  int v61; // [rsp+74h] [rbp-64h]
  int v62; // [rsp+78h] [rbp-60h]
  int v63; // [rsp+7Ch] [rbp-5Ch]
  char v64; // [rsp+80h] [rbp-58h]
  __int64 v65; // [rsp+88h] [rbp-50h]
  char v67; // [rsp+E8h] [rbp+10h]
  __int16 v68; // [rsp+F0h] [rbp+18h]
  int v69; // [rsp+F8h] [rbp+20h]

  v1 = 1;
  v67 = 0;
  v2 = 30;
  v33 = 1;
  v69 = 30;
  v3 = a1;
  v65 = 2;
  do
  {
    v4 = v2 + 1;
    v56 = byte_1E5DD1C96C0[v4];
    v55 = *(unsigned __int8 *)(v4 + v3);
    v54 = ((v55 ^ v56) - 1) >> 8;
    v53 = byte_1E5DD1C96C0[v2];
    v52 = *(unsigned __int8 *)(v2 + v3);
    v5 = v2 - 1;
    v40 = byte_1E5DD1C96C0[v5];
    v39 = *(unsigned __int8 *)(v5 + v3);
    v6 = v2 - 2;
    v7 = *(unsigned __int8 *)(v6 + v3);
    v37 = byte_1E5DD1C96C0[v6];
    v38 = ((v39 ^ v40) - 1) >> 8;
    v8 = v2 - 3;
    v36 = v7;
    v41 = v1 & v54 & ((unsigned __int16)((v52 ^ v53) - 1) >> 8);
    v50 = byte_1E5DD1C96C0[v8];
    v49 = *(unsigned __int8 *)(v8 + v3);
    v9 = v2 - 4;
    v51 = v38 & v41 & ((unsigned __int16)((v7 ^ v37) - 1) >> 8);
    v48 = byte_1E5DD1C96C0[v9];
    v47 = *(unsigned __int8 *)(v9 + v3);
    v34 = *(unsigned __int8 *)(v2 - 5 + v3);
    v10 = byte_1E5DD1C96C0[v2 - 5];
    v35 = ((unsigned __int16)((v49 ^ v50) - 1) >> 8) & v51 & ((unsigned __int16)((v47 ^ v48) - 1) >> 8);
    v11 = ((v34 ^ byte_1E5DD1C96C0[v2 - 5]) - 1) >> 8;
    v68 = *(unsigned __int8 *)(v2 - 6 + v3);
    v12 = byte_1E5DD1C96C0[v2 - 6];
    v13 = v2 - 7;
    v45 = byte_1E5DD1C96C0[v13];
    v44 = *(unsigned __int8 *)(v13 + v3);
    v42 = *(unsigned __int8 *)(v2 - 8 + v3);
    v14 = byte_1E5DD1C96C0[v2 - 8];
    v43 = ((v44 ^ v45) - 1) >> 8;
    v46 = v11 & v35 & ((unsigned __int16)((v68 ^ v12) - 1) >> 8);
    v15 = v2 - 9;
    v63 = byte_1E5DD1C96C0[v15];
    v62 = *(unsigned __int8 *)(v15 + v3);
    v16 = v2 - 10;
    v64 = v43 & v46 & ((unsigned __int16)((v42 ^ v14) - 1) >> 8);
    v17 = *(unsigned __int8 *)(v16 + v3);
    v60 = byte_1E5DD1C96C0[v16];
    v18 = v2 - 11;
    v59 = v17;
    v19 = *(unsigned __int8 *)(v18 + v3);
    v61 = ((v62 ^ v63) - 1) >> 8;
    v20 = byte_1E5DD1C96C0[v18];
    v21 = v61 & v64 & ((unsigned __int16)((v17 ^ v60) - 1) >> 8);
    v22 = v2 - 12;
    v23 = *(unsigned __int8 *)(v22 + v3);
    v24 = ((v19 ^ v20) - 1) >> 8;
    v58 = v21 & v24 & ((unsigned __int16)((v23 ^ byte_1E5DD1C96C0[v22]) - 1) >> 8);
    v25 = *(unsigned __int8 *)(v2 - 13 + v3);
    v26 = byte_1E5DD1C96C0[v2 - 13];
    v57 = ((v25 ^ v26) - 1) >> 8;
    v27 = *(unsigned __int8 *)((unsigned int)(v69 - 14) + v3);
    v28 = byte_1E5DD1C96C0[v69 - 14];
    LOBYTE(v11) = v64 & (((unsigned __int16)(v62 - v63) >> 8) | v61 & ((unsigned __int16)(v59 - v60) >> 8))
                | v58 & (((unsigned __int16)(v25 - v26) >> 8) | v57 & ((unsigned __int16)(v27 - v28) >> 8))
                | v33 & (((unsigned __int16)(v55 - v56) >> 8) | v54 & ((unsigned __int16)(v52 - v53) >> 8))
                | v51
                & (((unsigned __int16)(v49 - v50) >> 8)
                 | ((unsigned __int16)((v49 ^ v50) - 1) >> 8) & ((unsigned __int16)(v47 - v48) >> 8))
                | v46 & (((unsigned __int16)(v44 - v45) >> 8) | v43 & ((unsigned __int16)(v42 - v14) >> 8))
                | v21
                & (((unsigned __int16)(v19 - v20) >> 8) | v24 & ((unsigned __int16)(v23 - byte_1E5DD1C96C0[v22]) >> 8))
                | v41 & (((unsigned __int16)(v39 - v40) >> 8) | v38 & ((unsigned __int16)(v36 - v37) >> 8))
                | v35 & (((unsigned __int16)(v34 - v10) >> 8) | v11 & ((unsigned __int16)(v68 - v12) >> 8));
    v29 = v27 ^ v28;
    v3 = a1;
    v30 = v11 | v67;
    v2 = v69 - 16;
    v67 |= v11;
    v69 -= 16;
    v1 = v58 & v57 & ((unsigned __int16)(v29 - 1) >> 8);
    v31 = v65-- == 1;
    v33 = v1;
  }
  while ( !v31 );
  return v30 != 0;
}

