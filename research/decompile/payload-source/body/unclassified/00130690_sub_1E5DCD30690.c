// RVA 0x130690  size 1752 B  kind function
// class -
// symbol sub_1E5DCD30690  category unclassified
// body is Hex-Rays output, unmodified: 00130690.c
// RVA 0x130690  EA 0x1E5DCD30690  size 1752
// name sub_1E5DCD30690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD30690(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v7; // r10
  int v9; // r15d
  int v10; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  unsigned __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  int v17; // ebp
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // r11d
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r10d
  __int64 v24; // rax
  int v25; // ecx
  int v26; // r11d
  int v27; // r10d
  unsigned int *v28; // rax
  int v29; // r8d
  __int64 j; // r9
  int v31; // r10d
  int v32; // r9d
  __int64 v33; // rdi
  __int64 v34; // rsi
  int v35; // ecx
  __int64 v36; // rdi
  int v37; // r10d
  __int16 v38; // r9
  int v39; // r8d
  int v40; // edx
  int v41; // r9d
  int v42; // r9d
  int v43; // r8d
  int v44; // r9d
  int v45; // edx
  int v46; // ecx
  int v47; // eax
  unsigned __int16 v48; // r14
  char *v49; // rsi
  __int16 *v50; // rdi
  int v51; // edx
  int v52; // ecx
  __int16 v53; // ax
  __int16 v54; // ax
  __int64 v55; // r12
  unsigned int v56; // r11d
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  int v59; // r9d
  __int64 v60; // rax
  int v61; // ecx
  int v62; // r11d
  int v63; // r9d
  unsigned int *v64; // rax
  int v65; // r8d
  __int64 i; // r10
  int v67; // r9d
  int v68; // r10d
  __int64 v69; // rsi
  int v70; // r15d
  int v71; // r10d
  int v72; // r8d
  int v73; // edx
  int v74; // ecx
  int v75; // edx
  int v76; // ecx
  __int64 v77; // rax
  __int16 *v78; // rdi
  int v79; // edx
  int v80; // ecx
  __int16 v81; // ax
  __int16 v82; // ax

  v4 = (int)a1[4621];
  v7 = a2;
  if ( !(_DWORD)v4 )
    return 0;
  v9 = a1[4624];
  v10 = a1[4625];
  if ( a1[4623] )
  {
    v48 = 1 << v9;
    if ( v10 )
    {
      a1[4625] = v10 - 1;
      if ( (int)v4 <= a1[4622] )
      {
        v49 = &asc_1E5DD2553D0[v4 + 288];
        do
        {
          v50 = (__int16 *)(v7 + 2LL * (unsigned __int8)*v49);
          if ( *v50 )
          {
            if ( (int)a1[4617] < 1 )
            {
              sub_1E5DCD2FDC0(a1);
              v7 = a2;
            }
            v51 = a1[4617];
            if ( v51 >= 1 )
            {
              v52 = a1[4616];
              a1[4616] = 2 * v52;
              a1[4617] = v51 - 1;
              if ( v52 < 0 )
              {
                v53 = *v50;
                if ( ((unsigned __int16)*v50 & v48) == 0 )
                {
                  if ( v53 <= 0 )
                    v54 = v53 - v48;
                  else
                    v54 = v48 + v53;
                  *v50 = v54;
                }
              }
            }
          }
          LODWORD(v4) = v4 + 1;
          ++v49;
        }
        while ( (int)v4 <= a1[4622] );
        return 1;
      }
      return 1;
    }
    v55 = (int)a1[4621];
LABEL_56:
    if ( (int)a1[4617] < 16 )
      sub_1E5DCD2FDC0(a1);
    v56 = a1[4616];
    v57 = (unsigned __int64)v56 >> 23;
    v58 = *(unsigned __int8 *)(v57 + a3);
    if ( (_BYTE)v58 == 0xFF )
    {
      v64 = (unsigned int *)(a3 + 1580);
      v65 = 10;
      for ( i = 10; HIWORD(v56) >= *v64; ++i )
      {
        ++v65;
        ++v64;
      }
      v67 = a1[4617];
      if ( v65 == 17 )
      {
        v47 = v67 - 16;
LABEL_101:
        a1[4617] = v47;
        return 0;
      }
      if ( v65 > v67 )
        return 0;
      v68 = (dword_1E5DD255640[i] & (v56 >> (32 - v65))) + *(_DWORD *)(a3 + 4 * i + 1612);
      if ( (unsigned int)v68 > 0xFF )
        return 0;
      v63 = v67 - v65;
      v60 = v68;
      v62 = v56 << v65;
    }
    else
    {
      v59 = a1[4617];
      v60 = *(unsigned __int8 *)(v57 + a3);
      v61 = *(unsigned __int8 *)(v58 + a3 + 1280);
      if ( v61 > v59 )
        return 0;
      v62 = v56 << v61;
      v63 = v59 - v61;
    }
    a1[4617] = v63;
    a1[4616] = v62;
    v69 = *(unsigned __int8 *)(v60 + a3 + 1024) >> 4;
    v70 = *(_BYTE *)(v60 + a3 + 1024) & 0xF;
    if ( (*(_BYTE *)(v60 + a3 + 1024) & 0xF) == 0 )
    {
      if ( (unsigned int)v69 >= 0xF )
        goto LABEL_82;
      v71 = (1 << (*(_BYTE *)(v60 + a3 + 1024) >> 4)) - 1;
      a1[4625] = v71;
      if ( (_DWORD)v69 )
      {
        if ( v63 < (int)v69 )
        {
          sub_1E5DCD2FDC0(a1);
          v71 = a1[4625];
        }
        v72 = a1[4617];
        if ( v72 < (int)v69 )
        {
          LODWORD(v69) = 64;
          a1[4625] = v71;
          goto LABEL_82;
        }
        v73 = __ROL4__(a1[4616], v69);
        v74 = dword_1E5DD255640[v69];
        a1[4617] = v72 - v69;
        a1[4616] = v73 & ~v74;
        a1[4625] = v71 + (v73 & v74);
      }
      LODWORD(v69) = 64;
LABEL_82:
      if ( (int)v4 > a1[4622] )
        return 1;
      while ( 1 )
      {
        v77 = (unsigned __int8)asc_1E5DD2553D0[v55 + 288];
        LODWORD(v4) = v4 + 1;
        ++v55;
        v78 = (__int16 *)(a2 + 2 * v77);
        if ( *v78 )
        {
          if ( (int)a1[4617] < 1 )
            sub_1E5DCD2FDC0(a1);
          v79 = a1[4617];
          if ( v79 >= 1 )
          {
            v80 = a1[4616];
            a1[4616] = 2 * v80;
            a1[4617] = v79 - 1;
            if ( v80 < 0 )
            {
              v81 = *v78;
              if ( ((unsigned __int16)*v78 & v48) == 0 )
              {
                if ( v81 <= 0 )
                  v82 = v81 - v48;
                else
                  v82 = v48 + v81;
                *v78 = v82;
              }
            }
          }
        }
        else
        {
          if ( !(_DWORD)v69 )
          {
            *v78 = v70;
LABEL_98:
            if ( (int)v4 > a1[4622] )
              return 1;
            goto LABEL_56;
          }
          LODWORD(v69) = v69 - 1;
        }
        if ( (int)v4 > a1[4622] )
          goto LABEL_98;
      }
    }
    if ( v70 == 1 )
    {
      if ( v63 < 1 )
        sub_1E5DCD2FDC0(a1);
      v75 = a1[4617];
      LOWORD(v70) = v48;
      if ( v75 < 1 || (v76 = a1[4616], a1[4616] = 2 * v76, a1[4617] = v75 - 1, v76 >= 0) )
        v70 = -(__int16)v48;
      goto LABEL_82;
    }
    return 0;
  }
  if ( v10 )
  {
    a1[4625] = v10 - 1;
    return 1;
  }
  while ( 1 )
  {
    if ( (int)a1[4617] < 16 )
    {
      sub_1E5DCD2FDC0(a1);
      v7 = a2;
    }
    v12 = a1[4616];
    v13 = a1[4617];
    v14 = (unsigned __int64)v12 >> 23;
    v15 = *(__int16 *)(a4 + 2 * v14);
    if ( *(_WORD *)(a4 + 2 * v14) )
    {
      v16 = v15 & 0xF;
      v17 = ((v15 >> 4) & 0xF) + v4;
      if ( v16 > v13 )
        return 0;
      a1[4617] = v13 - v16;
      v18 = v17;
      LODWORD(v4) = v17 + 1;
      v19 = (unsigned __int8)asc_1E5DD2553D0[v18 + 288];
      a1[4616] = v12 << v16;
      *(_WORD *)(v7 + 2 * v19) = (1 << v9) * (v15 >> 8);
      goto LABEL_30;
    }
    if ( v13 < 16 )
      sub_1E5DCD2FDC0(a1);
    v20 = a1[4616];
    v21 = (unsigned __int64)v20 >> 23;
    v22 = *(unsigned __int8 *)(v21 + a3);
    if ( (_BYTE)v22 == 0xFF )
    {
      v28 = (unsigned int *)(a3 + 1580);
      v29 = 10;
      for ( j = 10; HIWORD(v20) >= *v28; ++j )
      {
        ++v29;
        ++v28;
      }
      v31 = a1[4617];
      if ( v29 == 17 )
      {
        v47 = v31 - 16;
        goto LABEL_101;
      }
      if ( v29 > v31 )
        return 0;
      v32 = (dword_1E5DD255640[j] & (v20 >> (32 - v29))) + *(_DWORD *)(a3 + 4 * j + 1612);
      if ( (unsigned int)v32 > 0xFF )
        return 0;
      v27 = v31 - v29;
      v24 = v32;
      v26 = v20 << v29;
    }
    else
    {
      v23 = a1[4617];
      v24 = *(unsigned __int8 *)(v21 + a3);
      v25 = *(unsigned __int8 *)(v22 + a3 + 1280);
      if ( v25 > v23 )
        return 0;
      v26 = v20 << v25;
      v27 = v23 - v25;
    }
    a1[4617] = v27;
    a1[4616] = v26;
    v33 = *(unsigned __int8 *)(v24 + a3 + 1024) >> 4;
    v34 = *(_BYTE *)(v24 + a3 + 1024) & 0xF;
    if ( (*(_BYTE *)(v24 + a3 + 1024) & 0xF) != 0 )
    {
      v35 = v33 + v4;
      LODWORD(v4) = v33 + v4 + 1;
      v36 = (unsigned __int8)asc_1E5DD2553D0[v35 + 288];
      if ( v27 < (int)v34 )
        sub_1E5DCD2FDC0(a1);
      v37 = a1[4617];
      if ( v37 >= (int)v34 )
      {
        v39 = __ROL4__(a1[4616], v34);
        v40 = dword_1E5DD255640[v34];
        v41 = (a1[4616] >> 31) - 1;
        a1[4617] = v37 - v34;
        v42 = dword_1E5DD255390[v34] & v41;
        a1[4616] = v39 & ~v40;
        v38 = (v39 & v40) + v42;
      }
      else
      {
        v38 = 0;
      }
      v7 = a2;
      *(_WORD *)(a2 + 2 * v36) = v38 * (1 << v9);
      goto LABEL_30;
    }
    if ( (unsigned int)v33 < 0xF )
      break;
    v7 = a2;
    LODWORD(v4) = v4 + 16;
LABEL_30:
    if ( (int)v4 > a1[4622] )
      return 1;
  }
  v43 = 1 << (*(_BYTE *)(v24 + a3 + 1024) >> 4);
  a1[4625] = v43;
  if ( (_DWORD)v33 )
  {
    if ( v27 < (int)v33 )
    {
      sub_1E5DCD2FDC0(a1);
      v43 = a1[4625];
    }
    v44 = a1[4617];
    if ( v44 < (int)v33 )
    {
      a1[4625] = v43 - 1;
      return 1;
    }
    v45 = __ROL4__(a1[4616], v33);
    v46 = dword_1E5DD255640[v33];
    a1[4617] = v44 - v33;
    a1[4616] = v45 & ~v46;
    v43 += v45 & v46;
  }
  a1[4625] = v43 - 1;
  return 1;
}

