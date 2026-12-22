// RVA 0x43bf30  size 908 B  kind function
// class -
// symbol sub_1E5DD03BF30  category unclassified
// body is Hex-Rays output, unmodified: 0043bf30.c
// RVA 0x43BF30  EA 0x1E5DD03BF30  size 908
// name sub_1E5DD03BF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03BF30(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // r10
  __int64 v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r11
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // rbx
  __int64 v23; // r10
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // r10
  __int64 v28; // r11
  __int64 v29; // rax
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned __int64 v32; // rbx
  __int64 v33; // r10
  __int64 v34; // rax
  __int64 v35; // r10
  __int64 v36; // r10
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rax
  _OWORD *v39; // r10
  unsigned __int64 v40; // r11
  char v41; // cl
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v45; // [rsp+20h] [rbp-40h] BYREF
  __int128 v46; // [rsp+30h] [rbp-30h]
  _BYTE v47[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v48; // [rsp+48h] [rbp-18h]
  __int64 v49; // [rsp+50h] [rbp-10h]

  a1[1] = a2;
  a1[2] = a3;
  *a1 = 0;
  if ( !sub_1E5DD03DA70(&v45, a2, a3, 0) )
    return 0xFFFFFFFFLL;
  v3 = sub_1E5DD03DA70(v47, *((_QWORD *)&v45 + 1), v46, 0);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  v6 = sub_1E5DD03DA70(v4 + 96, v3, v5, 0);
  if ( !v6 )
    return 0xFFFFFFFFLL;
  if ( !sub_1E5DD03DA70(v7 + 128, v6, v8, 0) )
    return 0xFFFFFFFFLL;
  v10 = v49;
  v11 = v48;
  v9[5] = &unk_1E5DD1BDA80;
  v9[4] = 0;
  v9[6] = &unk_1E5DD1BDA81;
  v12 = sub_1E5DD03DA70(&v45, v11, v10, 0);
  if ( !v12 )
    return 0xFFFFFFFFLL;
  if ( !BYTE9(v46) )
  {
    if ( !sub_1E5DD03DA70(v13 + 32, *((_QWORD *)&v45 + 1), v46, 0) )
      return 0xFFFFFFFFLL;
    v12 = sub_1E5DD03DA70(&v45, v12, v15, 0);
    if ( !v12 )
      return 0xFFFFFFFFLL;
  }
  v16 = v46;
  *(_OWORD *)(v13 + 64) = v45;
  *(_OWORD *)(v13 + 80) = v16;
  v17 = sub_1E5DD03DA70(v13 + 96, v12, v14, 0);
  v20 = sub_1E5DD03DA70(v18 + 160, v17, v19, 0);
  if ( !v20 )
    return 0xFFFFFFFFLL;
  v22 = sub_1E5DD03DA70(&v45, v20, v21, 0);
  if ( !v22 )
    return 0xFFFFFFFFLL;
  v24 = v46;
  v25 = sub_1E5DD03DA70(v23 + 192, *((_QWORD *)&v45 + 1), v46, 0);
  if ( !v25 )
    return 0xFFFFFFFFLL;
  if ( !sub_1E5DD03DA70(v26 + 224, v25, v24, 0) )
    return 0xFFFFFFFFLL;
  v29 = sub_1E5DD03DA70(v27 + 256, v22, v28, 0);
  if ( !v29 )
    return 0xFFFFFFFFLL;
  v32 = sub_1E5DD03DA70(v30 + 288, v29, v31, 0);
  if ( !v32 )
    return 0xFFFFFFFFLL;
  v34 = sub_1E5DD03DA70(v33 + 320, *(_QWORD *)(v33 + 296), *(_QWORD *)(v33 + 304), 0);
  if ( !v34 || !sub_1E5DD03DA70(v35 + 352, v34, *(_QWORD *)(v35 + 304), 0) )
    return 0xFFFFFFFFLL;
  *(_BYTE *)(v36 + 441) = 0;
  *(_QWORD *)(v36 + 400) = byte_1E5DD243C45;
  *(_QWORD *)(v36 + 392) = byte_1E5DD243C45;
  *(_QWORD *)(v36 + 432) = byte_1E5DD243C45;
  *(_QWORD *)(v36 + 424) = byte_1E5DD243C45;
  *(_QWORD *)(v36 + 464) = byte_1E5DD243C45;
  *(_QWORD *)(v36 + 456) = byte_1E5DD243C45;
  *(_BYTE *)(v36 + 409) = 0;
  BYTE9(v46) = 0;
  *(_BYTE *)(v36 + 473) = 0;
  *(_QWORD *)(v36 + 416) = 0;
  *(_QWORD *)(v36 + 384) = 0;
  *(_QWORD *)(v36 + 448) = 0;
  if ( v32 >= v37 )
    return 0;
  v38 = sub_1E5DD03DA70(&v45, v32, v37, 0);
  if ( !v38 )
    return 0xFFFFFFFFLL;
  v41 = BYTE9(v46);
  if ( BYTE9(v46) == 1 )
  {
    v42 = v46;
    v39[24] = v45;
    v39[25] = v42;
    if ( v38 >= v40 )
      return 0;
    v38 = sub_1E5DD03DA70(&v45, v38, v40, 0);
    if ( !v38 )
      return 0xFFFFFFFFLL;
    v41 = BYTE9(v46);
  }
  if ( v41 != 2 )
    goto LABEL_27;
  v43 = v46;
  v39[26] = v45;
  v39[27] = v43;
  if ( v38 >= v40 )
    return 0;
  if ( sub_1E5DD03DA70(&v45, v38, v40, 0) )
  {
    v41 = BYTE9(v46);
LABEL_27:
    if ( v41 == 3 )
      return (unsigned int)(sub_1E5DD03DA70(v39 + 28, *((_QWORD *)&v45 + 1), v46, 0) != 0) - 1;
    return 0;
  }
  return 0xFFFFFFFFLL;
}

