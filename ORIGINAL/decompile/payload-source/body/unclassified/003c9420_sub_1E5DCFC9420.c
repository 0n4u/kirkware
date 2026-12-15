// RVA 0x3c9420  size 1258 B  kind function
// class -
// symbol sub_1E5DCFC9420  category unclassified
// body is Hex-Rays output, unmodified: 003c9420.c
// RVA 0x3C9420  EA 0x1E5DCFC9420  size 1258
// name sub_1E5DCFC9420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9420(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, __int64 *, unsigned int *); // rax
  __int64 v3; // r14
  _WORD *v5; // rdi
  __int64 v7; // rsi
  unsigned __int16 v8; // cx
  __int64 v9; // r10
  unsigned __int16 v10; // r8
  unsigned int v11; // ecx
  bool v12; // zf
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned __int8 *v16; // rcx
  unsigned int v17; // r12d
  unsigned int v18; // esi
  unsigned int v19; // r15d
  unsigned __int64 v20; // rax
  _WORD *v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int8 *v23; // rdx
  __int16 v24; // cx
  int v25; // r9d
  unsigned __int64 v26; // rax
  _WORD *v27; // r8
  unsigned __int64 v28; // r9
  unsigned __int8 *v29; // rdx
  __int16 v30; // cx
  int v31; // r9d
  unsigned __int64 v32; // rax
  _WORD *v33; // r8
  unsigned __int64 v34; // r9
  unsigned __int8 *v35; // rdx
  __int16 v36; // cx
  int v37; // r9d
  __int64 v38; // rax
  _BYTE *v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r10
  int v42; // r9d
  char *v43; // rax
  _BYTE *i; // r8
  char v45; // cl
  unsigned int v47; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v48; // [rsp+80h] [rbp+50h] BYREF
  __int64 v49; // [rsp+88h] [rbp+58h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672);
  v3 = *(_QWORD *)(a1 + 152);
  v49 = 0;
  v5 = nullptr;
  v47 = v2(a1, 1129333068, a2, &v48);
  if ( v47 )
    goto LABEL_44;
  if ( v48 < 0xC )
    goto LABEL_43;
  v47 = sub_1E5DCF79FB0(a2, v48, &v49);
  if ( v47 )
    goto LABEL_44;
  v7 = v49;
  v5 = sub_1E5DCF7CC10(v3, 40, (int *)&v47);
  if ( v47 )
    goto LABEL_44;
  v8 = _byteswap_ushort(*(_WORD *)v7);
  *v5 = v8;
  if ( v8 > 1u )
    goto LABEL_43;
  v9 = v7 + 12;
  *(_WORD *)(a1 + 904) = _byteswap_ushort(*(_WORD *)(v7 + 2));
  *(_WORD *)(a1 + 880) = _byteswap_ushort(*(_WORD *)(v7 + 4));
  v10 = _byteswap_ushort(*(_WORD *)(v7 + 6));
  v5[1] = v10;
  v11 = *(unsigned __int8 *)(v7 + 11)
      | ((*(unsigned __int8 *)(v7 + 10) | (((*(unsigned __int8 *)(v7 + 8) << 8) | *(unsigned __int8 *)(v7 + 9)) << 8)) << 8);
  if ( 2 * (unsigned int)*(unsigned __int16 *)(a1 + 880) + 12 > v48
    || v11 >= v48
    || 4 * (unsigned int)v10 > v48 - v11
    || *(_WORD *)(a1 + 904) > v10 )
  {
    goto LABEL_43;
  }
  *((_QWORD *)v5 + 2) = v9;
  v12 = *v5 == 1;
  *((_QWORD *)v5 + 1) = v49 + v11;
  if ( v12 )
  {
    v13 = *(unsigned __int16 *)(a1 + 880);
    v14 = v48;
    v15 = 2 * v13;
    if ( 2 * v13 + 24 > v48 )
    {
LABEL_43:
      v47 = 8;
      goto LABEL_44;
    }
    v16 = (unsigned __int8 *)(v9 + v15);
    v17 = v16[3] | ((v16[2] | (((*v16 << 8) | v16[1]) << 8)) << 8);
    v18 = v16[7] | ((v16[6] | ((v16[5] | (v16[4] << 8)) << 8)) << 8);
    v19 = v16[11] | ((v16[10] | ((v16[9] | (v16[8] << 8)) << 8)) << 8);
    if ( v17 )
    {
      if ( v17 >= v48 || v15 > v48 - v17 )
        goto LABEL_43;
      v20 = sub_1E5DCF7CD80(v3, 2, 0, v13, 0, (int *)&v47);
      if ( v47 )
        goto LABEL_44;
      v21 = (_WORD *)v20;
      v22 = v20 + 2LL * *(unsigned __int16 *)(a1 + 880);
      if ( v20 < v22 )
      {
        v23 = (unsigned __int8 *)(v49 + v17 - 1LL);
        do
        {
          v24 = v23[1];
          v23 += 2;
          *v21++ = *v23 | (unsigned __int16)(v24 << 8);
        }
        while ( (unsigned __int64)v21 < v22 );
      }
      v14 = v48;
      *(_QWORD *)(a1 + 896) = v20;
    }
    if ( v18 )
    {
      if ( v18 >= v14 )
        goto LABEL_43;
      v25 = *(unsigned __int16 *)(a1 + 880);
      if ( 2 * v25 > v14 - v18 )
        goto LABEL_43;
      v26 = sub_1E5DCF7CD80(v3, 2, 0, v25, 0, (int *)&v47);
      if ( v47 )
        goto LABEL_44;
      v27 = (_WORD *)v26;
      v28 = v26 + 2LL * *(unsigned __int16 *)(a1 + 880);
      if ( v26 < v28 )
      {
        v29 = (unsigned __int8 *)(v49 + v18 - 1LL);
        do
        {
          v30 = v29[1];
          v29 += 2;
          *v27++ = *v29 | (unsigned __int16)(v30 << 8);
        }
        while ( (unsigned __int64)v27 < v28 );
      }
      v14 = v48;
      *(_QWORD *)(a1 + 888) = v26;
    }
    if ( !v19 )
      goto LABEL_36;
    if ( v19 >= v14 )
      goto LABEL_43;
    v31 = *(unsigned __int16 *)(a1 + 904);
    if ( 2 * v31 > v14 - v19 )
      goto LABEL_43;
    v32 = sub_1E5DCF7CD80(v3, 2, 0, v31, 0, (int *)&v47);
    if ( !v47 )
    {
      v33 = (_WORD *)v32;
      v34 = v32 + 2LL * *(unsigned __int16 *)(a1 + 904);
      if ( v32 < v34 )
      {
        v35 = (unsigned __int8 *)(v49 + v19 - 1LL);
        do
        {
          v36 = v35[1];
          v35 += 2;
          *v33++ = *v35 | (unsigned __int16)(v36 << 8);
        }
        while ( (unsigned __int64)v33 < v34 );
      }
      *(_QWORD *)(a1 + 912) = v32;
      goto LABEL_36;
    }
LABEL_44:
    sub_1E5DCF7AA80((__int64)a2, &v49);
    sub_1E5DCF7CD10(v3, (__int64)v5);
    *(_QWORD *)(a1 + 1248) = 0;
    return v47;
  }
LABEL_36:
  *((_QWORD *)v5 + 3) = v49;
  *((_DWORD *)v5 + 8) = v48;
  v37 = *(unsigned __int16 *)(a1 + 904);
  *(_QWORD *)(a1 + 1248) = v5;
  v38 = sub_1E5DCF7CE50(v3, 4, 0, v37, 0, (int *)&v47);
  v12 = v47 == 0;
  v39 = (_BYTE *)v38;
  *(_QWORD *)(a1 + 928) = v38;
  if ( !v12 )
    goto LABEL_44;
  v40 = *(_QWORD *)(a1 + 1248);
  if ( !v40 )
    goto LABEL_43;
  if ( !*(_WORD *)(a1 + 880) )
    goto LABEL_43;
  v41 = *(unsigned __int16 *)(a1 + 904);
  v42 = (**(unsigned __int8 **)(v40 + 16) << 8) | *(unsigned __int8 *)(*(_QWORD *)(v40 + 16) + 1LL);
  if ( v42 + (int)v41 > (unsigned int)*(unsigned __int16 *)(v40 + 2) )
    goto LABEL_43;
  v43 = (char *)(*(_QWORD *)(v40 + 8) + (unsigned int)(4 * v42));
  for ( i = &v39[4 * v41]; v39 < i; v39 += 4 )
  {
    v45 = *v43;
    v43 += 4;
    *v39 = v45;
    v39[1] = *(v43 - 3);
    v39[2] = *(v43 - 2);
    v39[3] = *(v43 - 1);
  }
  return 0;
}

