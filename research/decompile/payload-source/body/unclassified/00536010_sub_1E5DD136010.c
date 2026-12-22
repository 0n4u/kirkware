// RVA 0x536010  size 2283 B  kind function
// class -
// symbol sub_1E5DD136010  category unclassified
// body is Hex-Rays output, unmodified: 00536010.c
// RVA 0x536010  EA 0x1E5DD136010  size 2283
// name sub_1E5DD136010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136010(unsigned __int8 *a1, __int64 a2, int *a3)
{
  unsigned int v3; // esi
  int v4; // ebp
  unsigned int v5; // r15d
  int v6; // r14d
  unsigned int v7; // edi
  int v8; // r8d
  unsigned int v9; // r11d
  int v10; // edx
  int v11; // ebx
  __int64 v12; // rax
  int v13; // r12d
  unsigned __int32 v14; // esi
  int v15; // r12d
  unsigned int v16; // r13d
  int v17; // r8d
  unsigned __int8 *v18; // r9
  unsigned int v19; // r10d
  unsigned __int32 v20; // r15d
  unsigned int v21; // r12d
  unsigned __int32 v22; // r8d
  unsigned __int32 v23; // r13d
  unsigned int v24; // ebx
  unsigned int v25; // esi
  unsigned int v26; // ebp
  unsigned int v27; // r8d
  unsigned int v28; // ebx
  __int64 v29; // rcx
  int v30; // r13d
  unsigned int v31; // eax
  unsigned __int8 *v32; // rsi
  unsigned int v33; // edx
  int v34; // edi
  int v35; // r8d
  unsigned int v36; // r11d
  int v37; // r9d
  unsigned int v38; // r10d
  unsigned __int32 v39; // r9d
  unsigned __int32 v40; // eax
  unsigned int v41; // r10d
  unsigned __int32 v42; // r8d
  unsigned __int32 v43; // r11d
  unsigned int v44; // edi
  unsigned int v45; // eax
  int v46; // esi
  unsigned int v47; // ebx
  unsigned int v48; // r11d
  int v49; // r14d
  unsigned int v50; // r12d
  unsigned __int32 v51; // ebp
  unsigned int v52; // r12d
  int v53; // r8d
  unsigned int v54; // ebp
  unsigned __int32 v55; // r15d
  unsigned int v56; // r10d
  unsigned int v57; // r14d
  unsigned __int32 v58; // r8d
  unsigned __int32 v59; // r12d
  unsigned int v60; // edi
  unsigned int v61; // r15d
  int v62; // ebp
  int v63; // r8d
  int v64; // eax
  __int64 v66; // [rsp+0h] [rbp-58h]
  _DWORD *v67; // [rsp+8h] [rbp-50h]
  unsigned __int64 v68; // [rsp+10h] [rbp-48h]
  unsigned int v71; // [rsp+78h] [rbp+20h]
  unsigned int v72; // [rsp+78h] [rbp+20h]

  v3 = *((_DWORD *)a1 + 1) ^ *(_DWORD *)a2;
  v4 = byte_1E5DD217A30[(unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 6) ^ *(_WORD *)(a2 + 8)) >> 8) + 256]
     ^ ((byte_1E5DD217A30[(unsigned __int8)((unsigned int)(*((_DWORD *)a1 + 3) ^ *(_DWORD *)(a2 + 8)) >> 16) + 512]
       ^ (byte_1E5DD217A30[((unsigned __int64)(unsigned int)(*((_DWORD *)a1 + 3) ^ *(_DWORD *)(a2 + 8)) >> 24) + 768] << 8)) << 8);
  v5 = (v4 << 8) ^ byte_1E5DD217A30[a1[12] ^ *(_BYTE *)(a2 + 8)];
  v6 = byte_1E5DD217A30[(unsigned __int8)((unsigned int)(*((_DWORD *)a1 + 4) ^ *(_DWORD *)(a2 + 12)) >> 16) + 512]
     ^ (byte_1E5DD217A30[((unsigned __int64)(unsigned int)(*((_DWORD *)a1 + 4) ^ *(_DWORD *)(a2 + 12)) >> 24) + 768] << 8);
  v7 = byte_1E5DD217A30[a1[16] ^ *(_BYTE *)(a2 + 12)]
     ^ (((v6 << 8)
       ^ byte_1E5DD217A30[(unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 8) ^ *(_WORD *)(a2 + 12)) >> 8) + 256]) << 8);
  v8 = byte_1E5DD217A30[(unsigned __int8)((unsigned int)(*((_DWORD *)a1 + 2) ^ *(_DWORD *)(a2 + 4)) >> 16) + 512]
     ^ (byte_1E5DD217A30[((unsigned __int64)(unsigned int)(*((_DWORD *)a1 + 2) ^ *(_DWORD *)(a2 + 4)) >> 24) + 768] << 8);
  v9 = byte_1E5DD217A30[a1[8] ^ *(_BYTE *)(a2 + 4)]
     ^ (((v8 << 8)
       ^ byte_1E5DD217A30[(unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 4) ^ *(_WORD *)(a2 + 4)) >> 8) + 256]) << 8);
  v10 = byte_1E5DD217A30[BYTE2(v3) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v3 >> 24) + 768] << 8);
  v11 = v8 ^ (v9 << 16);
  v12 = (unsigned __int8)v3;
  v13 = ((v10 << 8) ^ byte_1E5DD217A30[BYTE1(v3) + 256]) << 8;
  v14 = _byteswap_ulong(v7);
  v15 = byte_1E5DD217A30[v12] ^ v13;
  v16 = v4 & 0xFF00FF ^ ((v5 & 0xFFFF00FF) << 8);
  v17 = v10 ^ (v15 << 16);
  v18 = a1;
  v19 = v14 ^ v17 ^ (((v16 ^ v9) & 0xFFFF00FF) << 8) ^ ((v16 ^ v9) >> 8) & 0xFF00FF;
  v20 = v6 ^ (v7 << 16) ^ _byteswap_ulong(v5);
  v21 = *((_DWORD *)a1 + 6) ^ v19 ^ v20 ^ v15;
  v22 = _byteswap_ulong(v9) ^ v17;
  v23 = *((_DWORD *)a1 + 8) ^ v22 ^ _byteswap_ulong(v19) ^ v16;
  v24 = *((_DWORD *)a1 + 5)
      ^ (((v19 ^ (v20 << 16) ^ HIWORD(v20)) & 0xFFFF00FF) << 8)
      ^ ((v19 ^ (v20 << 16) ^ HIWORD(v20)) >> 8)
      & 0xFF00FF
      ^ v11;
  v25 = *((_DWORD *)a1 + 7)
      ^ ((((v22 << 16) ^ HIWORD(v22)) & 0xFFFF00FF ^ (v19 << 8)) << 8)
      ^ (((v19 >> 8) ^ ((v22 << 16) ^ HIWORD(v22)) & 0xFF00FFFF) >> 8)
      ^ v14;
  v26 = byte_1E5DD217A30[(unsigned __int8)v24 + 512]
      ^ ((byte_1E5DD217A30[BYTE1(v24) + 768]
        ^ ((byte_1E5DD217A30[BYTE2(v24)] ^ (byte_1E5DD217A30[((unsigned __int64)v24 >> 24) + 256] << 8)) << 8)) << 8);
  v27 = byte_1E5DD217A30[(unsigned __int8)v21 + 512]
      ^ ((byte_1E5DD217A30[BYTE1(v21) + 768]
        ^ ((byte_1E5DD217A30[BYTE2(v21)] ^ (byte_1E5DD217A30[((unsigned __int64)v21 >> 24) + 256] << 8)) << 8)) << 8);
  v71 = v27;
  v28 = byte_1E5DD217A30[(unsigned __int8)v25 + 512]
      ^ ((byte_1E5DD217A30[BYTE1(v25) + 768]
        ^ ((byte_1E5DD217A30[BYTE2(v25)] ^ (byte_1E5DD217A30[((unsigned __int64)v25 >> 24) + 256] << 8)) << 8)) << 8);
  v29 = (unsigned __int8)v23;
  LODWORD(v12) = (byte_1E5DD217A30[BYTE1(v23) + 768]
                ^ ((byte_1E5DD217A30[BYTE2(v23)] ^ (byte_1E5DD217A30[((unsigned __int64)v23 >> 24) + 256] << 8)) << 8)) << 8;
  v30 = 2;
  v31 = byte_1E5DD217A30[v29 + 512] ^ (unsigned int)v12;
  v68 = *v18;
  if ( v68 > 2 )
  {
    v32 = v18 + 56;
    v66 = 2;
    v67 = v18 + 56;
    do
    {
      v33 = v27;
      v34 = (v27 << 16) ^ HIWORD(v27);
      v35 = (v31 << 16) ^ ((unsigned __int64)v31 >> 16);
      v36 = (v28 >> 8) & 0xFF00FF ^ ((v28 & 0xFFFF00FF) << 8);
      v37 = (v26 << 16) ^ ((unsigned __int64)v26 >> 16);
      v38 = v37 ^ (((v36 ^ v33) & 0xFFFF00FF) << 8) ^ ((v36 ^ v33) >> 8) & 0xFF00FF;
      v39 = _byteswap_ulong(v71) ^ v37;
      v40 = _byteswap_ulong(v31);
      v41 = v40 ^ v38;
      v42 = _byteswap_ulong(v28) ^ v35;
      v72 = *((_DWORD *)v32 - 4) ^ v41 ^ v42 ^ v26;
      v43 = *((_DWORD *)v32 - 2) ^ v39 ^ _byteswap_ulong(v41) ^ v36;
      v44 = *((_DWORD *)v32 - 5)
          ^ (((v41 ^ (v42 << 16) ^ HIWORD(v42)) & 0xFFFF00FF) << 8)
          ^ ((v41 ^ (v42 << 16) ^ HIWORD(v42)) >> 8)
          & 0xFF00FF
          ^ v34;
      v45 = *((_DWORD *)v32 - 3)
          ^ ((((v39 << 16) ^ HIWORD(v39)) & 0xFFFF00FF ^ (v41 << 8)) << 8)
          ^ (((v41 >> 8) ^ ((v39 << 16) ^ HIWORD(v39)) & 0xFF00FFFF) >> 8)
          ^ v40;
      v46 = byte_1E5DD217A30[BYTE2(v43) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v43 >> 24) + 768] << 8);
      v47 = byte_1E5DD217A30[(unsigned __int8)v43] ^ (((v46 << 8) ^ byte_1E5DD217A30[BYTE1(v43) + 256]) << 8);
      v48 = byte_1E5DD217A30[(unsigned __int8)v72]
          ^ ((((byte_1E5DD217A30[BYTE2(v72) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v72 >> 24) + 768] << 8)) << 8)
            ^ byte_1E5DD217A30[BYTE1(v72) + 256]) << 8);
      v49 = byte_1E5DD217A30[(unsigned __int8)v44]
          ^ ((((byte_1E5DD217A30[BYTE2(v44) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v44 >> 24) + 768] << 8)) << 8)
            ^ byte_1E5DD217A30[BYTE1(v44) + 256]) << 8);
      v50 = ((byte_1E5DD217A30[BYTE1(v45) + 256]
            ^ ((byte_1E5DD217A30[BYTE2(v45) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v45 >> 24) + 768] << 8)) << 8)) << 8)
          ^ byte_1E5DD217A30[(unsigned __int8)v45];
      v51 = _byteswap_ulong(v50);
      v52 = (byte_1E5DD217A30[BYTE1(v45) + 256]
           ^ ((byte_1E5DD217A30[BYTE2(v45) + 512] ^ (byte_1E5DD217A30[((unsigned __int64)v45 >> 24) + 768] << 8)) << 8))
          & 0xFF00FF
          ^ ((v50 & 0xFFFF00FF) << 8);
      v53 = byte_1E5DD217A30[BYTE2(v44) + 512]
          ^ (byte_1E5DD217A30[((unsigned __int64)v44 >> 24) + 768] << 8)
          ^ (v49 << 16);
      v54 = v46 ^ (v47 << 16) ^ v51;
      v30 += 2;
      v55 = _byteswap_ulong(v47);
      v56 = v55 ^ v53 ^ (((v52 ^ v48) & 0xFFFF00FF) << 8) ^ ((v52 ^ v48) >> 8) & 0xFF00FF;
      v66 += 2;
      v57 = *v67 ^ v56 ^ v54 ^ v49;
      v58 = _byteswap_ulong(v48) ^ v53;
      v59 = v67[2] ^ v58 ^ _byteswap_ulong(v56) ^ v52;
      v60 = *(v67 - 1)
          ^ (((v56 ^ (v54 << 16) ^ HIWORD(v54)) & 0xFFFF00FF) << 8)
          ^ ((v56 ^ (v54 << 16) ^ HIWORD(v54)) >> 8)
          & 0xFF00FF
          ^ byte_1E5DD217A30[BYTE2(v72) + 512]
          ^ (byte_1E5DD217A30[((unsigned __int64)v72 >> 24) + 768] << 8)
          ^ (v48 << 16);
      v61 = v67[1]
          ^ ((((v58 << 16) ^ HIWORD(v58)) & 0xFFFF00FF ^ (v56 << 8)) << 8)
          ^ (((v56 >> 8) ^ ((v58 << 16) ^ HIWORD(v58)) & 0xFF00FFFF) >> 8)
          ^ v55;
      v32 = (unsigned __int8 *)(v67 + 8);
      v67 += 8;
      v26 = byte_1E5DD217A30[(unsigned __int8)v60 + 512]
          ^ ((byte_1E5DD217A30[BYTE1(v60) + 768]
            ^ ((byte_1E5DD217A30[BYTE2(v60)] ^ (byte_1E5DD217A30[((unsigned __int64)v60 >> 24) + 256] << 8)) << 8)) << 8);
      v27 = byte_1E5DD217A30[(unsigned __int8)v57 + 512]
          ^ ((byte_1E5DD217A30[BYTE1(v57) + 768]
            ^ ((byte_1E5DD217A30[BYTE2(v57)] ^ (byte_1E5DD217A30[((unsigned __int64)v57 >> 24) + 256] << 8)) << 8)) << 8);
      v71 = v27;
      v28 = byte_1E5DD217A30[(unsigned __int8)v61 + 512]
          ^ ((byte_1E5DD217A30[BYTE1(v61) + 768]
            ^ ((byte_1E5DD217A30[BYTE2(v61)] ^ (byte_1E5DD217A30[((unsigned __int64)v61 >> 24) + 256] << 8)) << 8)) << 8);
      v31 = byte_1E5DD217A30[(unsigned __int8)v59 + 512]
          ^ ((byte_1E5DD217A30[BYTE1(v59) + 768]
            ^ ((byte_1E5DD217A30[BYTE2(v59)] ^ (byte_1E5DD217A30[((unsigned __int64)v59 >> 24) + 256] << 8)) << 8)) << 8);
    }
    while ( v66 < (__int64)v68 );
    v18 = a1;
  }
  v62 = *(_DWORD *)&v18[16 * v30 + 4] ^ v26;
  v63 = *(_DWORD *)&v18[16 * v30 + 8] ^ v27;
  v64 = *(_DWORD *)&v18[16 * v30 + 16] ^ v31;
  a3[2] = *(_DWORD *)&v18[16 * v30 + 12] ^ v28;
  a3[3] = v64;
  *a3 = v62;
  a3[1] = v63;
  return 0;
}

