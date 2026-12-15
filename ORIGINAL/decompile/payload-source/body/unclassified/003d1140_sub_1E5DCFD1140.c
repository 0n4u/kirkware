// RVA 0x3d1140  size 1245 B  kind function
// class -
// symbol sub_1E5DCFD1140  category unclassified
// body is Hex-Rays output, unmodified: 003d1140.c
// RVA 0x3D1140  EA 0x1E5DCFD1140  size 1245
// name sub_1E5DCFD1140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1140(_QWORD *a1, unsigned int *a2, unsigned __int8 a3)
{
  _QWORD *v3; // r15
  unsigned int v4; // edi
  __int64 v5; // r14
  unsigned int v6; // ebx
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  unsigned int v9; // r8d
  __int64 v10; // rsi
  unsigned int v11; // r10d
  unsigned int v12; // r9d
  unsigned __int8 *v13; // rdx
  unsigned int v14; // ebp
  unsigned int v15; // r11d
  unsigned __int8 v16; // dl
  unsigned __int8 *v18; // rax
  int v19; // esi
  int v20; // ecx
  unsigned __int8 *v21; // rax
  int v22; // esi
  unsigned int v23; // r10d
  unsigned int v24; // r12d
  unsigned int v25; // r8d
  unsigned int v26; // r12d
  unsigned __int8 *v27; // r14
  unsigned __int8 *v28; // rcx
  unsigned __int8 *v29; // rax
  int v30; // esi
  unsigned int v31; // ecx
  __int64 v32; // r8
  unsigned __int8 *v33; // rdx
  int v34; // eax
  int v35; // r11d
  unsigned __int8 *v36; // rdx
  unsigned int v37; // r8d
  __int64 v38; // rdi
  __int64 v39; // r12
  __int64 v40; // r15
  unsigned __int8 *v41; // rdx
  int v42; // r14d
  unsigned int v43; // edx
  unsigned __int8 *v44; // rax
  int v45; // esi
  int v46; // ecx
  unsigned int v47; // ecx
  __int64 v48; // r8
  unsigned __int8 *v49; // rdx
  int v50; // eax
  int v51; // r11d
  unsigned __int8 *v52; // rdx
  unsigned __int8 *v53; // rax
  int v54; // eax
  unsigned __int64 v55; // [rsp+28h] [rbp-60h]
  unsigned int v59; // [rsp+A8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v5 = a1[3];
  v6 = *a2 + a3;
  v7 = (*(unsigned __int8 *)(v5 + 6) << 7) | (*(unsigned __int8 *)(v5 + 7) >> 1);
  v55 = *(_QWORD *)(*a1 + 656LL) + *(unsigned int *)(*a1 + 664LL);
  if ( !v7 )
    return 0;
  v8 = 2 * v7;
  v9 = 0;
  v10 = 2 * v7 + 2;
  v11 = (*(unsigned __int8 *)(v5 + 6) << 7) | (*(unsigned __int8 *)(v5 + 7) >> 1);
  while ( 1 )
  {
    v12 = (v11 + v9) >> 1;
    v13 = (unsigned __int8 *)(v5 + 2 * v12 + 14LL);
    v14 = (v13[v10] << 8) | v13[v10 + 1];
    v15 = (*v13 << 8) | v13[1];
    if ( v6 >= v14 )
      break;
    v11 = (v11 + v9) >> 1;
LABEL_7:
    if ( v9 >= v11 )
      goto LABEL_8;
  }
  if ( v6 > v15 )
  {
    v9 = v12 + 1;
    goto LABEL_7;
  }
  v18 = &v13[v10 + v8];
  v19 = (__int16)(*v18 << 8);
  v20 = v18[1];
  v21 = &v18[v8];
  v22 = v20 | v19;
  v23 = (*v21 << 8) | v21[1];
  if ( v12 >= v7 - 1 && v14 == 0xFFFF && v15 == 0xFFFF && v23 && (unsigned __int64)&v21[v23 + 2] > v55 )
  {
    v22 = 1;
    v23 = 0;
  }
  if ( (v3[4] & 2) == 0 )
  {
    if ( v23 != 0xFFFF )
      goto LABEL_45;
LABEL_8:
    v16 = a3;
LABEL_9:
    if ( v16 )
      goto LABEL_10;
    return v4;
  }
  v59 = v12;
  v24 = v12;
  if ( v23 == 0xFFFF )
    ++v12;
  v25 = v24;
  if ( v24 )
  {
    do
    {
      v26 = v25 - 1;
      v27 = (unsigned __int8 *)(2 * (v25 - 1) + v5 + 14);
      if ( v6 > (v27[1] | (*v27 << 8)) )
        break;
      v15 = v27[1] | (*v27 << 8);
      v28 = &v27[2 * v7 + 2];
      --v25;
      v5 = v3[3];
      v14 = (*v28 << 8) | v28[1];
      v29 = &v28[2 * v7];
      v30 = (__int16)(*v29 << 8);
      LODWORD(v28) = v29[1];
      v21 = &v29[2 * v7];
      v22 = (unsigned int)v28 | v30;
      v23 = (*v21 << 8) | v21[1];
      v31 = v26;
      if ( v23 == 0xFFFF )
        v31 = v12;
      v12 = v31;
    }
    while ( v26 );
    v24 = v59;
  }
  if ( v12 == v24 + 1 )
  {
    if ( v25 != v24 )
    {
      v32 = 2 * v7;
      v33 = (unsigned __int8 *)(2 * v24 + v3[3] + 14LL);
      v34 = *v33;
      v35 = v33[1];
      v36 = &v33[(unsigned int)(v32 + 2)];
      v15 = (v34 << 8) | v35;
      v14 = (*v36 << 8) | v36[1];
      v21 = &v36[v32 + v32];
      v22 = v36[v32 + 1] | (__int16)(v36[v32] << 8);
      v23 = (*v21 << 8) | v21[1];
    }
    v12 = v24;
    v37 = v24 + 1;
    if ( v24 + 1 < v7 )
    {
      v38 = v3[3];
      v39 = 2 * v7;
      v40 = 2 * v7 + 2;
      do
      {
        v41 = (unsigned __int8 *)(v38 + 2 * v37 + 14LL);
        v42 = v41[1] | (*v41 << 8);
        v21 = &v41[v40];
        v43 = (v41[v40] << 8) | v41[v40 + 1];
        if ( v6 < v43 )
          break;
        v44 = &v21[v39];
        v15 = v42;
        v14 = v43;
        v45 = (__int16)(*v44 << 8);
        v46 = v44[1];
        v21 = &v44[v39];
        v22 = v46 | v45;
        v23 = (*v21 << 8) | v21[1];
        v47 = v37;
        if ( v23 == 0xFFFF )
          v47 = v12;
        ++v37;
        v12 = v47;
      }
      while ( v37 < v7 );
      v4 = 0;
      v3 = a1;
      v24 = v59;
    }
    v25 = v37 - 1;
    if ( v12 == v24 )
    {
      v12 = v25;
      goto LABEL_8;
    }
  }
  if ( v12 != v25 )
  {
    v48 = 2 * v7;
    v49 = (unsigned __int8 *)(2 * v12 + v3[3] + 14LL);
    v50 = *v49;
    v51 = v49[1];
    v52 = &v49[(unsigned int)(v48 + 2)];
    v15 = (v50 << 8) | v51;
    v14 = (*v52 << 8) | v52[1];
    v21 = &v52[v48 + v48];
    v22 = v52[v48 + 1] | (__int16)(v52[v48] << 8);
    v23 = (*v21 << 8) | v21[1];
  }
LABEL_45:
  if ( v23 )
  {
    v53 = &v21[2 * (v6 - v14) + v23];
    v16 = a3;
    if ( !a3 || (unsigned __int64)v53 <= v55 )
    {
      v4 = (*v53 << 8) | v53[1];
      if ( v4 )
      {
        v4 = (unsigned __int16)(v22 + _byteswap_ushort(*(_WORD *)v53));
        if ( v4 >= *(_DWORD *)(*v3 + 16LL) )
          v4 = 0;
      }
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  v54 = v22 + v6;
  v4 = (unsigned __int16)(v22 + v6);
  if ( !a3 )
    return v4;
  if ( v4 >= *(_DWORD *)(*v3 + 16LL) )
  {
    v4 = 0;
    if ( v54 >= 0 )
    {
      if ( v54 >= 0x10000 )
        goto LABEL_10;
    }
    else if ( (int)(v22 + v15) >= 0 )
    {
      v6 = -v22;
      goto LABEL_10;
    }
    if ( (int)(v22 + v15) >= 0x10000 )
      v6 = 0x10000 - v22;
  }
LABEL_10:
  if ( v6 <= v15 || (++v12, v12 != v7) )
  {
    if ( (unsigned int)sub_1E5DCFD1750(v3, v12) )
    {
      if ( v4 )
      {
        *a2 = v6;
        return v4;
      }
    }
    else
    {
      *((_DWORD *)v3 + 10) = v6;
      if ( v4 )
      {
        *((_DWORD *)v3 + 11) = v4;
        *a2 = v6;
        return v4;
      }
      sub_1E5DCFD1620(v3);
      v4 = *((_DWORD *)v3 + 11);
      if ( v4 )
        *a2 = *((_DWORD *)v3 + 10);
    }
    return v4;
  }
  return 0;
}

