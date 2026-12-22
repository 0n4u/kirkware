// RVA 0x384860  size 2360 B  kind function
// class -
// symbol sub_1E5DCF84860  category unclassified
// body is Hex-Rays output, unmodified: 00384860.c
// RVA 0x384860  EA 0x1E5DCF84860  size 2360
// name sub_1E5DCF84860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF84860(__int64 a1, int a2)
{
  _QWORD *v2; // r10
  unsigned int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // r11
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r8d
  __int64 v11; // rax
  bool v12; // sf
  int v13; // edx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int16 *v16; // rdi
  int v17; // r8d
  int v18; // r10d
  int v19; // r13d
  __int64 v20; // rbp
  int v21; // r15d
  int v22; // r12d
  int v23; // esi
  int v24; // r11d
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  __int16 *v28; // r9
  int v29; // eax
  char v30; // dl
  int v31; // ecx
  int v32; // eax
  int v33; // r9d
  int v34; // eax
  __int16 v35; // dx
  __int64 v36; // rcx
  __int16 v37; // cx
  bool v38; // cc
  int v39; // edx
  int v40; // eax
  int v41; // ebx
  int v42; // r13d
  __int128 v43; // xmm0
  int v44; // edx
  int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // r8d
  unsigned int v48; // esi
  __int64 v49; // rax
  void *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  __int128 v53; // xmm0
  unsigned __int64 v54; // r8
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // r11
  __int64 v58; // rax
  __int64 v59; // r10
  int v60; // r9d
  int v61; // r8d
  int v62; // edx
  int v63; // edx
  int v65; // edx
  __int16 v66; // [rsp+30h] [rbp-E8h]
  __int16 v67; // [rsp+32h] [rbp-E6h]
  int v68; // [rsp+34h] [rbp-E4h]
  int v69; // [rsp+38h] [rbp-E0h]
  int v70; // [rsp+3Ch] [rbp-DCh]
  int v71; // [rsp+40h] [rbp-D8h]
  int v72; // [rsp+44h] [rbp-D4h] BYREF
  int v73; // [rsp+48h] [rbp-D0h]
  int v74; // [rsp+4Ch] [rbp-CCh]
  int v75; // [rsp+50h] [rbp-C8h]
  signed int v76; // [rsp+54h] [rbp-C4h]
  int v77; // [rsp+58h] [rbp-C0h]
  int v78; // [rsp+5Ch] [rbp-BCh]
  __int16 *v79; // [rsp+60h] [rbp-B8h]
  __int64 v80; // [rsp+68h] [rbp-B0h]
  _QWORD *v81; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v82; // [rsp+78h] [rbp-A0h]
  __int128 v83; // [rsp+80h] [rbp-98h]
  __int128 v84; // [rsp+B0h] [rbp-68h]
  char v85; // [rsp+120h] [rbp+8h]
  char v86; // [rsp+128h] [rbp+10h]
  __int16 v87; // [rsp+130h] [rbp+18h]
  __int16 v88; // [rsp+138h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 48);
  v4 = 0;
  v80 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(int *)(a1 + 44);
  v83 = 0;
  v84 = 0;
  v7 = &v2[v6];
  v73 = 0;
  v8 = *(_QWORD *)(a1 + 4464);
  v9 = a1 + 2200LL * a2;
  v81 = v2;
  v82 = (unsigned __int64)v7;
  LODWORD(v84) = 32000;
  v10 = *(_DWORD *)(v8 + 56);
  *(_DWORD *)(v9 + 56) = 0;
  LOBYTE(v83) = 0;
  v11 = *(int *)(a1 + 28);
  v12 = -*(_DWORD *)(v9 + 88) < 0;
  v13 = -*(_DWORD *)(v9 + 88);
  v76 = v10 / 0xE;
  if ( v12 )
    v13 = *(_DWORD *)(v9 + 88);
  v77 = v13;
  v78 = v13;
  v14 = *(_QWORD *)(a1 + 32);
  v15 = v14 + 48 * v11;
  if ( a2 )
  {
    for ( ; v14 < v15; v14 += 48LL )
    {
      *(_DWORD *)(v14 + 24) = *(__int16 *)(v14 + 14);
      *(_DWORD *)(v14 + 28) = *(__int16 *)(v14 + 12);
    }
  }
  else
  {
    for ( ; v14 < v15; v14 += 48LL )
    {
      *(_DWORD *)(v14 + 24) = *(__int16 *)(v14 + 12);
      *(_DWORD *)(v14 + 28) = *(__int16 *)(v14 + 14);
    }
  }
  if ( v2 < v7 )
  {
LABEL_10:
    v16 = (__int16 *)*v2;
    v17 = -32000;
    v18 = 32000;
    v87 = 0;
    v19 = 0;
    v88 = 0;
    v20 = 0;
    v66 = 0;
    v21 = 32000;
    v67 = 0;
    v22 = -32000;
    v23 = -32000;
    v24 = 32000;
    v68 = 32000;
    v25 = *(char *)(*((_QWORD *)v16 + 5) + 3LL);
    v69 = -32000;
    v26 = -v25;
    v70 = 32000;
    v71 = -32000;
    v74 = 32000;
    if ( (v25 & 0x80u) == 0 )
      v26 = v25;
    v75 = -32000;
    if ( v26 == v77 )
    {
      v27 = -*((char *)v16 + 3);
      if ( *((char *)v16 + 3) >= 0 )
        v27 = *((char *)v16 + 3);
      if ( v27 == v77 )
      {
        v28 = v16;
        while ( 1 )
        {
          v16 = *((__int16 **)v16 + 5);
          v29 = -*((char *)v16 + 3);
          if ( *((char *)v16 + 3) >= 0 )
            v29 = *((char *)v16 + 3);
          if ( v29 != v77 )
            break;
          if ( v16 == v28 )
            goto LABEL_23;
        }
        v16 = *((__int16 **)v16 + 4);
      }
    }
LABEL_23:
    v30 = 0;
    v79 = v16;
    v86 = 0;
    while ( 1 )
    {
      v31 = v17;
      if ( v19 )
      {
        v17 = *((_DWORD *)v16 + 6);
        v32 = v17;
        if ( v17 >= v18 )
          v32 = v18;
        v18 = v32;
        v33 = v32;
        v34 = *((_DWORD *)v16 + 7);
        if ( v17 <= v31 )
          v17 = v31;
        if ( v34 < v21 )
        {
          v21 = *((_DWORD *)v16 + 7);
          v87 = *v16;
        }
        if ( v34 <= v22 )
        {
          v35 = v88;
        }
        else
        {
          v35 = *v16;
          v22 = *((_DWORD *)v16 + 7);
          v88 = *v16;
        }
        if ( (*(_BYTE *)v16 & 3) == 0 )
        {
          if ( v34 < v24 )
            v24 = *((_DWORD *)v16 + 7);
          if ( v34 > v23 )
            v23 = *((_DWORD *)v16 + 7);
        }
        if ( *((char *)v16 + 3) == v78 && v16 != v79 )
          goto LABEL_119;
        if ( v20 && (v36 = *(_QWORD *)(v20 + 64), *(_QWORD *)(v5 + 56) == v36) )
        {
          if ( *(_BYTE *)(v36 + 2) == *((_BYTE *)v16 + 2) )
          {
            if ( v68 < v33 )
              v18 = v68;
            if ( v69 > v17 )
              v17 = v69;
            if ( v70 >= v21 )
            {
              v37 = v87;
            }
            else
            {
              v37 = v66;
              v21 = v70;
              v87 = v66;
            }
            if ( v71 > v22 )
            {
              LOBYTE(v35) = v67;
              v22 = v71;
              v88 = v67;
            }
            v38 = v74 < v24;
            *(_QWORD *)(v20 + 64) = v16;
            if ( v38 )
              v24 = v74;
            if ( v75 > v23 )
              v23 = v75;
            *(_WORD *)(v20 + 2) = (v17 + v18) >> 1;
            *(_WORD *)(v20 + 4) = (v17 - v18) >> 1;
            if ( (((unsigned __int8)v37 | (unsigned __int8)v35) & 3) != 0 && v23 - v24 < v76 )
              *(_BYTE *)v20 |= 1u;
            else
              *(_BYTE *)v20 &= ~1u;
            v30 = v86;
            *(_WORD *)(v20 + 6) = v21;
            *(_WORD *)(v20 + 10) = v22 - v21;
            *(_WORD *)(v20 + 8) = v22;
            --*(_DWORD *)(v9 + 56);
            v19 = 0;
            v5 = 0;
          }
          else
          {
            v39 = v70 - v71;
            if ( v70 - v71 < 0 )
              v39 = v71 - v70;
            v40 = v21 - v22;
            if ( v22 - v21 > 0 )
              v40 = v22 - v21;
            v37 = v87;
            if ( v39 <= v40 )
            {
              if ( v68 < v33 )
                v18 = v68;
              *(_QWORD *)(v5 + 64) = v16;
              if ( v69 > v17 )
                v17 = v69;
              *(_WORD *)(v5 + 2) = (v17 + v18) >> 1;
              *(_WORD *)(v5 + 4) = (v17 - v18) >> 1;
              if ( (((unsigned __int8)v87 | (unsigned __int8)v88) & 3) != 0 && v23 - v24 < v76 )
                *(_BYTE *)v5 |= 1u;
              *(_WORD *)(v5 + 6) = v21;
              *(_WORD *)(v5 + 8) = v22;
              *(_WORD *)(v5 + 10) = v22 - v21;
              v67 = v88;
              v30 = v86;
              *(_OWORD *)v20 = *(_OWORD *)v5;
              v68 = v18;
              v69 = v17;
              v70 = v21;
              *(_OWORD *)(v20 + 16) = *(_OWORD *)(v5 + 16);
              v71 = v22;
              v43 = *(_OWORD *)(v5 + 32);
              v66 = v87;
              v74 = v24;
              *(_OWORD *)(v20 + 32) = v43;
              v75 = v23;
              *(_OWORD *)(v20 + 48) = *(_OWORD *)(v5 + 48);
              *(_QWORD *)(v20 + 64) = *(_QWORD *)(v5 + 64);
              --*(_DWORD *)(v9 + 56);
              v19 = 0;
              v5 = 0;
            }
            else
            {
              v41 = v68;
              v42 = v69;
              v30 = v86;
              if ( v33 < v68 )
                v41 = v33;
              *(_QWORD *)(v20 + 64) = v16;
              v68 = v41;
              if ( v17 > v69 )
                v42 = v17;
              v69 = v42;
              *(_WORD *)(v20 + 2) = (v41 + v42) >> 1;
              *(_WORD *)(v20 + 4) = (v42 - v41) >> 1;
              --*(_DWORD *)(v9 + 56);
              v19 = 0;
              v5 = 0;
            }
          }
        }
        else
        {
          v37 = v87;
          *(_WORD *)(v5 + 2) = (v17 + v18) >> 1;
          *(_QWORD *)(v5 + 64) = v16;
          *(_WORD *)(v5 + 4) = (v17 - v33) >> 1;
          if ( (((unsigned __int8)v87 | (unsigned __int8)v35) & 3) != 0 && v23 - v24 < v76 )
            *(_BYTE *)v5 |= 1u;
          v68 = v33;
          *(_WORD *)(v5 + 6) = v21;
          *(_WORD *)(v5 + 8) = v22;
          *(_WORD *)(v5 + 10) = v22 - v21;
          v20 = v5;
          v67 = v35;
          v19 = 0;
          v30 = v86;
          v5 = 0;
          v69 = v17;
          v70 = v21;
          v71 = v22;
          v66 = v87;
          v74 = v24;
          v75 = v23;
        }
      }
      else
      {
        v37 = v87;
      }
      if ( v16 == v79 )
      {
        if ( v30 )
        {
          v2 = v81 + 1;
          v81 = v2;
          if ( (unsigned __int64)v2 < v82 )
            goto LABEL_10;
          v4 = v73;
          goto LABEL_123;
        }
        v87 = v37;
        v86 = 1;
      }
      v44 = *((char *)v16 + 3);
      v85 = *((_BYTE *)v16 + 3);
      v45 = -v44;
      if ( v85 >= 0 )
        v45 = *((char *)v16 + 3);
      if ( v45 == v77 || v16 == *((__int16 **)v16 + 5) )
        break;
LABEL_119:
      v30 = v86;
      v16 = *((__int16 **)v16 + 4);
    }
    v46 = *(_DWORD *)(v9 + 56);
    if ( v46 > 0x3E8 )
    {
      *(_DWORD *)(v9 + 56) = 0;
      return 0;
    }
    v78 = *((char *)v16 + 3);
    v4 = 0;
    v73 = 0;
    v5 = 0;
    v72 = 0;
    if ( v46 < 0x12 )
    {
      if ( !*(_QWORD *)(v9 + 64) )
      {
        *(_DWORD *)(v9 + 60) = 18;
        *(_QWORD *)(v9 + 64) = v9 + 96;
      }
      goto LABEL_107;
    }
    v47 = *(_DWORD *)(v9 + 60);
    if ( v46 < v47 )
    {
LABEL_107:
      v52 = *(unsigned int *)(v9 + 56);
      v5 = *(_QWORD *)(v9 + 64) + 72 * v52;
      *(_DWORD *)(v9 + 56) = v52 + 1;
      goto LABEL_108;
    }
    if ( v47 >= 0x1C71C71 )
    {
      v4 = 64;
      v73 = 64;
      v72 = 64;
LABEL_109:
      if ( v4 )
        return v4;
      *(_OWORD *)v5 = v83;
      v53 = v84;
      *(_OWORD *)(v5 + 16) = 0;
      *(_OWORD *)(v5 + 32) = 0;
      *(_OWORD *)(v5 + 48) = v53;
      *(_BYTE *)(v5 + 1) = v44;
      *(_QWORD *)(v5 + 56) = v16;
      *(_QWORD *)(v5 + 64) = v16;
      if ( v20 )
        v20 = v5 - 72;
      v21 = *((_DWORD *)v16 + 7);
      v24 = v21;
      v18 = *((_DWORD *)v16 + 6);
      v17 = v18;
      v87 = *v16;
      v22 = v21;
      v88 = *v16;
      if ( (*v16 & 3) != 0 )
      {
        v23 = -32000;
        v24 = 32000;
      }
      else
      {
        v23 = *((_DWORD *)v16 + 7);
      }
      v19 = 1;
      if ( v16 == *((__int16 **)v16 + 5) )
      {
        *(_WORD *)(v5 + 2) = v18;
        if ( (*(_BYTE *)v16 & 3) != 0 )
          *(_BYTE *)v5 |= 1u;
        *(_WORD *)(v5 + 6) = v16[14];
        *(_WORD *)(v5 + 8) = v16[14];
        *(_WORD *)(v5 + 10) = 0;
        v19 = 0;
        v5 = 0;
      }
      goto LABEL_119;
    }
    v48 = v47 + (v47 >> 2) + 4;
    if ( v48 < v47 || v48 > 0x1C71C71 )
      v48 = 29826161;
    v49 = *(_QWORD *)(v9 + 64);
    if ( v49 == v9 + 96 )
    {
      v50 = (void *)sub_1E5DCF7CE50(v80, 72, 0, v48, 0, &v72);
      v4 = v72;
      *(_QWORD *)(v9 + 64) = v50;
      v73 = v4;
      if ( !v4 )
      {
        memmove(v50, (const void *)(v9 + 96), 0x510u);
        v4 = v72;
        v73 = v72;
LABEL_106:
        *(_DWORD *)(v9 + 60) = v48;
        goto LABEL_107;
      }
    }
    else
    {
      v51 = sub_1E5DCF7CE50(v80, 72, v47, v48, v49, &v72);
      v4 = v72;
      *(_QWORD *)(v9 + 64) = v51;
      v73 = v4;
      if ( !v4 )
        goto LABEL_106;
    }
LABEL_108:
    LOBYTE(v44) = v85;
    goto LABEL_109;
  }
LABEL_123:
  v54 = *(_QWORD *)(v9 + 64);
  if ( v54 )
  {
    v55 = *(unsigned int *)(v9 + 56);
    if ( v54 < v54 + 72 * v55 )
    {
      v56 = v54 + 10;
      v57 = (72 * v55 - 1) / 0x48uLL + 1;
      do
      {
        v58 = *(_QWORD *)(v56 + 46);
        v59 = *(_QWORD *)(v56 + 54);
        v60 = *(_DWORD *)(v58 + 28);
        v61 = *(_DWORD *)(v59 + 28);
        v62 = *(_DWORD *)(*(_QWORD *)(v58 + 40) + 28LL);
        if ( v60 >= v61 )
        {
          if ( v62 > v60 )
            *(_WORD *)v56 += (v62 - v60) >> 1;
          v65 = *(_DWORD *)(*(_QWORD *)(v59 + 32) + 28LL);
          if ( v65 < v61 )
            *(_WORD *)v56 += (v61 - v65) >> 1;
        }
        else
        {
          if ( v62 < v60 )
            *(_WORD *)v56 += (v60 - v62) >> 1;
          v63 = *(_DWORD *)(*(_QWORD *)(v59 + 32) + 28LL);
          if ( v63 > v61 )
            *(_WORD *)v56 += (v63 - v61) >> 1;
        }
        v56 += 72LL;
        --v57;
      }
      while ( v57 );
    }
  }
  return v4;
}

