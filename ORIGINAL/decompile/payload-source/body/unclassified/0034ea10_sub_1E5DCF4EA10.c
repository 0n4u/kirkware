// RVA 0x34ea10  size 1468 B  kind function
// class -
// symbol sub_1E5DCF4EA10  category unclassified
// body is Hex-Rays output, unmodified: 0034ea10.c
// RVA 0x34EA10  EA 0x1E5DCF4EA10  size 1468
// name sub_1E5DCF4EA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4EA10(
        int a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        _WORD *a6)
{
  unsigned int v7; // r12d
  unsigned int i; // r9d
  unsigned __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v20; // r10d
  __int16 *v21; // rax
  unsigned int v22; // esi
  unsigned int v23; // edx
  int v24; // r8d
  unsigned int v25; // r8d
  unsigned __int16 *v26; // rdx
  __int64 v27; // rax
  _DWORD *v28; // r15
  int v29; // r13d
  bool v30; // zf
  unsigned int v31; // edi
  unsigned int v32; // r14d
  char v33; // r11
  __int64 v34; // rdx
  unsigned int v35; // ecx
  __int64 v36; // rcx
  __int16 v37; // ax
  int v38; // ebx
  int v39; // edx
  __int64 v40; // r8
  unsigned int j; // edx
  char v42; // r8
  __int64 v43; // rbx
  int v44; // eax
  unsigned int v45; // r8d
  int v46; // eax
  bool v47; // cc
  int v48; // [rsp+20h] [rbp-89h]
  int v49; // [rsp+24h] [rbp-85h]
  unsigned int v50; // [rsp+2Ch] [rbp-7Dh]
  int v51; // [rsp+30h] [rbp-79h]
  _BYTE *v53; // [rsp+38h] [rbp-71h]
  char *v54; // [rsp+40h] [rbp-69h]
  __int16 v57; // [rsp+70h] [rbp-39h]
  __int16 v58; // [rsp+72h] [rbp-37h] BYREF
  __int16 v59; // [rsp+74h] [rbp-35h]
  __int16 v60; // [rsp+76h] [rbp-33h]
  __int16 v61; // [rsp+78h] [rbp-31h]
  __int16 v62; // [rsp+7Ah] [rbp-2Fh]
  __int16 v63; // [rsp+7Ch] [rbp-2Dh]
  __int16 v64; // [rsp+7Eh] [rbp-2Bh]
  __int16 v65; // [rsp+80h] [rbp-29h]
  __int16 v66; // [rsp+82h] [rbp-27h]
  __int16 v67; // [rsp+84h] [rbp-25h]
  __int16 v68; // [rsp+86h] [rbp-23h]
  __int16 v69; // [rsp+88h] [rbp-21h]
  __int16 v70; // [rsp+8Ah] [rbp-1Fh]
  __int16 v71; // [rsp+8Ch] [rbp-1Dh]
  _WORD v72[4]; // [rsp+90h] [rbp-19h]
  __int16 v73; // [rsp+98h] [rbp-11h]
  __int16 v74; // [rsp+9Ah] [rbp-Fh]
  __int16 v75; // [rsp+9Ch] [rbp-Dh]
  __int16 v76; // [rsp+9Eh] [rbp-Bh]
  __int16 v77; // [rsp+A0h] [rbp-9h]
  __int16 v78; // [rsp+A2h] [rbp-7h]
  __int16 v79; // [rsp+A4h] [rbp-5h]
  __int16 v80; // [rsp+A6h] [rbp-3h]
  __int16 v81; // [rsp+A8h] [rbp-1h]
  __int16 v82; // [rsp+AAh] [rbp+1h]
  __int16 v83; // [rsp+ACh] [rbp+3h]
  __int16 v84; // [rsp+AEh] [rbp+5h]

  v7 = 0;
  for ( i = 0; i <= 0xF; ++i )
  {
    v12 = 2LL * i;
    if ( v12 >= 0x20 )
      sub_1E5DD09CAD8();
    *(__int16 *)((char *)&v57 + v12) = 0;
  }
  if ( a3 )
  {
    v13 = a2;
    v14 = a3;
    do
    {
      v15 = *v13++;
      ++*(&v57 + v15);
      --v14;
    }
    while ( v14 );
  }
  v16 = 13;
  v17 = 15;
  while ( !*(&v57 + v17) )
  {
    if ( *(&v57 + v16 + 1) )
    {
      --v17;
      break;
    }
    if ( *(&v57 + v16) )
    {
      v17 -= 2;
      break;
    }
    if ( *(&v57 + v16 - 1) )
    {
      v17 -= 3;
      break;
    }
    if ( *(&v57 + v16 - 2) )
    {
      v17 -= 4;
      break;
    }
    v17 -= 5;
    v16 -= 5;
    if ( !v17 )
      break;
  }
  v18 = v17;
  if ( *a5 <= v17 )
    v18 = *a5;
  if ( !v17 )
  {
    *(*a4)++ = 320;
    *(*a4)++ = 320;
    *a5 = 1;
    return 0;
  }
  v20 = 1;
  if ( v17 > 1 )
  {
    v21 = &v58;
    do
    {
      if ( *v21 )
        break;
      ++v20;
      ++v21;
    }
    while ( v20 < v17 );
  }
  v22 = v20;
  v23 = 1;
  if ( v18 >= v20 )
    v22 = v18;
  v24 = 1;
  do
  {
    v24 = 2 * v24 - (unsigned __int16)*(&v57 + v23);
    if ( v24 < 0 )
      return 0xFFFFFFFFLL;
    ++v23;
  }
  while ( v23 <= 0xF );
  if ( v24 > 0 && (!a1 || v17 != 1) )
    return 0xFFFFFFFFLL;
  v25 = 0;
  v72[1] = 0;
  v72[3] = v58 + v59;
  v73 = v60 + v58 + v59;
  v74 = v61 + v73;
  v75 = v62 + v61 + v73;
  v76 = v63 + v75;
  v77 = v64 + v63 + v75;
  v78 = v65 + v77;
  v79 = v66 + v65 + v77;
  v80 = v67 + v79;
  v81 = v68 + v67 + v79;
  v82 = v69 + v81;
  v83 = v70 + v69 + v81;
  v72[2] = v58;
  v84 = v71 + v83;
  if ( a3 )
  {
    v26 = a2;
    do
    {
      v27 = *v26;
      if ( (_WORD)v27 )
      {
        a6[(unsigned __int16)v72[v27]] = v25;
        ++v72[*v26];
      }
      ++v25;
      ++v26;
    }
    while ( v25 < a3 );
  }
  v28 = *a4;
  v29 = -1;
  if ( !a1 )
  {
    v53 = a6;
    v54 = (char *)a6;
    LODWORD(v34) = 0;
    v50 = 20;
    v32 = 1 << v22;
    v31 = 0;
    v49 = 0;
    v33 = v22;
    v51 = (1 << v22) - 1;
    goto LABEL_51;
  }
  v49 = 0;
  v30 = a1 == 1;
  v31 = 0;
  if ( v30 )
  {
    v54 = (char *)&unk_1E5DD25EC00;
    v33 = v22;
    v32 = 1 << v22;
    v53 = &unk_1E5DD25EC80;
    v50 = 257;
    v51 = (1 << v22) - 1;
LABEL_47:
    if ( v32 <= 0x354 )
    {
      LODWORD(v34) = 0;
      goto LABEL_51;
    }
    return 1;
  }
  v50 = 0;
  v32 = 1 << v22;
  v54 = (char *)&unk_1E5DD25EC40;
  v33 = v22;
  v53 = &unk_1E5DD25ECC0;
  v51 = (1 << v22) - 1;
  if ( a1 == 1 )
    goto LABEL_47;
  v33 = v22;
  v50 = 0;
  v49 = 0;
  v32 = 1 << v22;
  v54 = (char *)&unk_1E5DD25EC40;
  v53 = &unk_1E5DD25ECC0;
  v51 = (1 << v22) - 1;
  if ( a1 == 2 )
  {
    v54 = (char *)&unk_1E5DD25EC40;
    v53 = &unk_1E5DD25ECC0;
    v50 = 0;
    v49 = 0;
    v51 = (1 << v22) - 1;
    if ( (unsigned int)(1 << v22) <= 0x250 )
    {
      LODWORD(v34) = 0;
      goto LABEL_51;
    }
    return 1;
  }
  LODWORD(v34) = 0;
  while ( 1 )
  {
LABEL_51:
    BYTE1(v48) = v20 - v7;
    v35 = (unsigned __int16)a6[(unsigned int)v34];
    if ( v35 + 1 >= v50 )
    {
      if ( v35 < v50 )
      {
        LOBYTE(v48) = 96;
        v37 = 0;
      }
      else
      {
        v36 = 2LL * (v35 - v50);
        LOBYTE(v48) = v53[v36];
        v37 = *(_WORD *)&v54[v36];
      }
      HIWORD(v48) = v37;
    }
    else
    {
      LOBYTE(v48) = 0;
      HIWORD(v48) = a6[(unsigned int)v34];
    }
    v38 = 1 << (v20 - v7);
    v39 = 1 << v33;
    LODWORD(v40) = (1 << v33) + (v31 >> v7);
    do
    {
      v40 = (unsigned int)(v40 - v38);
      v28[v40] = v48;
      v39 -= v38;
    }
    while ( v39 );
    for ( j = 1 << (v20 - 1); (j & v31) != 0; j >>= 1 )
      ;
    if ( j )
      v31 = j + ((j - 1) & v31);
    else
      v31 = 0;
    v34 = (unsigned int)++v49;
    v30 = (*(&v57 + v20))-- == 1;
    if ( !v30 )
      goto LABEL_67;
    if ( v20 == v17 )
      break;
    v20 = a2[(unsigned __int16)a6[v34]];
LABEL_67:
    v42 = v22;
    if ( v20 > v22 )
    {
      v43 = v31 & v51;
      if ( (_DWORD)v43 != v29 )
      {
        v28 += (unsigned int)(1 << v33);
        if ( !v7 )
          v7 = v22;
        v33 = v20 - v7;
        v44 = 1 << (v20 - v7);
        if ( v20 < v17 )
        {
          v45 = v20;
          do
          {
            v46 = v44 - (unsigned __int16)*(&v57 + v45);
            if ( v46 <= 0 )
              break;
            ++v33;
            ++v45;
            v44 = 2 * v46;
          }
          while ( v45 < v17 );
          v42 = v22;
        }
        v32 += 1 << v33;
        if ( a1 == 1 )
        {
          v47 = v32 <= 0x354;
        }
        else
        {
          if ( a1 != 2 )
            goto LABEL_81;
          v47 = v32 <= 0x250;
        }
        if ( !v47 )
          return 1;
LABEL_81:
        v34 = 4 * v43;
        v29 = v31 & v51;
        *((_BYTE *)*a4 + v34) = v33;
        *((_BYTE *)*a4 + v34 + 1) = v42;
        *(_WORD *)((char *)*a4 + v34 + 2) = v28 - *a4;
        LODWORD(v34) = v49;
      }
    }
  }
  if ( v31 )
  {
    LOBYTE(v48) = 64;
    v28[v31] = (unsigned __int16)v48;
  }
  *a4 += v32;
  *a5 = v22;
  return 0;
}

