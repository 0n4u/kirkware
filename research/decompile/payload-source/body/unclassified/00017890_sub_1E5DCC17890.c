// RVA 0x17890  size 2263 B  kind function
// class -
// symbol sub_1E5DCC17890  category unclassified
// body is Hex-Rays output, unmodified: 00017890.c
// RVA 0x17890  EA 0x1E5DCC17890  size 2263
// name sub_1E5DCC17890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17890(__int64 a1, _BYTE *a2, _BYTE *a3, double a4, unsigned int a5)
{
  _BYTE *v6; // rsi
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // r13d
  unsigned int v12; // edi
  unsigned int v13; // ebp
  unsigned int v14; // r12d
  int v15; // r9d
  int v16; // ebx
  int v17; // r9d
  signed int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // r11d
  char v21; // r11
  __int64 v22; // rbx
  int v23; // r8d
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int128 v26; // kr10_16
  unsigned __int128 v27; // rax
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rdi
  bool v30; // cf
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r10
  unsigned int v33; // eax
  int v34; // eax
  __int64 v35; // r8
  unsigned int v36; // edx
  unsigned int v37; // r9d
  unsigned __int128 v38; // rax
  __int64 v39; // r11
  __int64 v40; // r10
  __int64 v41; // rcx
  unsigned __int128 v42; // kr20_16
  unsigned __int64 v43; // rdi
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // r8
  __int64 v46; // rbx
  unsigned int v47; // eax
  unsigned int v48; // r11d
  unsigned int v49; // ecx
  unsigned int v50; // r9d
  unsigned int v51; // ebp
  __int64 v52; // r8
  unsigned int v53; // ecx
  int v54; // r12d
  int v55; // ecx
  __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int8 v58; // al
  unsigned int v59; // r12d
  unsigned int v60; // r10d
  unsigned __int64 v61; // r8
  int v62; // ecx
  int v63; // edi
  __int64 v64; // r12
  _BYTE *v65; // rdx
  _BYTE *v66; // rax
  char v67; // cl
  int v68; // r8d
  char v69; // al
  _WORD *v70; // rcx
  _BYTE *v71; // rcx
  int v72; // [rsp+20h] [rbp-68h]
  int v73; // [rsp+20h] [rbp-68h]
  int v74; // [rsp+28h] [rbp-60h]
  unsigned int v75; // [rsp+28h] [rbp-60h]
  char v76; // [rsp+2Ch] [rbp-5Ch]
  int v77; // [rsp+2Ch] [rbp-5Ch]
  __int64 v78; // [rsp+30h] [rbp-58h]
  __int64 v79; // [rsp+38h] [rbp-50h]
  __int64 v80; // [rsp+40h] [rbp-48h]
  int v82; // [rsp+90h] [rbp+8h]
  int v83; // [rsp+98h] [rbp+10h]
  int v84; // [rsp+A8h] [rbp+20h]
  int v85; // [rsp+A8h] [rbp+20h]

  v6 = a2;
  if ( a4 == 0.0 )
  {
    if ( a3 - a2 >= (int)(a5 + (a5 != 0) + 5) )
    {
      v9 = a2 + 1;
      *a2 = 48;
      if ( a5 )
      {
        *v9 = 46;
        memset(a2 + 2, 48, a5);
        v9 += a5 + 1;
      }
      *(_DWORD *)v9 = 808463205;
      *(_QWORD *)a1 = v9 + 4;
      *(_DWORD *)(a1 + 8) = 0;
      return a1;
    }
    else
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
  }
  v10 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
  v11 = 0;
  v12 = 0;
  v78 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
  v13 = 0;
  if ( !(*(_QWORD *)&a4 >> 52) )
  {
    v14 = a5 + 1;
    v15 = -1074;
    v16 = 0;
    v83 = -1074;
    v82 = 0;
    goto LABEL_33;
  }
  v17 = (*(_QWORD *)&a4 >> 52) - 1075;
  v16 = 0;
  v82 = 0;
  v10 |= 0x10000000000000uLL;
  v83 = v17;
  v14 = a5 + 1;
  v78 = v10;
  if ( v17 < -52 )
    goto LABEL_31;
  if ( v17 >= 0 )
  {
    v83 = (*(_QWORD *)&a4 >> 52) - 1075;
    v19 = (unsigned int)(v17 + 15) >> 4;
    v20 = 16 * ((unsigned int)(v17 + 15) >> 4) + 120;
    v18 = (((unsigned int)(1262608 * v19) >> 18) + 25) / 9 - 1;
    v78 = v10;
    v84 = v18;
    if ( v18 < 0 )
      goto LABEL_31;
  }
  else
  {
    v18 = 1;
    v19 = 0;
    v84 = 1;
    LOBYTE(v20) = 120;
  }
  v83 = (*(_QWORD *)&a4 >> 52) - 1075;
  v21 = v20 - v17 - 120;
  v78 = v10;
  v76 = v21;
  v22 = v10 << 8;
  v23 = v18 + (unsigned __int16)word_1E5DD244D60[v19];
  v80 = v10 << 8;
  v74 = v23;
  v72 = 9 * v18;
  while ( 1 )
  {
    v24 = 3LL * v23;
    v25 = ((unsigned __int64)v22 * (unsigned __int128)(unsigned __int64)qword_1E5DD1D71C0[v24]) >> 64;
    v26 = (unsigned __int64)v22 * (unsigned __int128)(unsigned __int64)qword_1E5DD1D71C8[v24];
    v27 = (unsigned __int64)v22 * (unsigned __int128)(unsigned __int64)qword_1E5DD1D71D0[v24];
    v28 = v22 * qword_1E5DD1D71D0[v24];
    v29 = *((_QWORD *)&v26 + 1) + ((__int64)v26 + v25 < (unsigned __int64)v26) + v28;
    v30 = v29 < v28;
    v31 = (v29 >> v21) | (((v29 < v28) + *((_QWORD *)&v27 + 1)) << (64 - v21));
    v32 = ((unsigned __int64)v30 + *((_QWORD *)&v27 + 1)) >> v21;
    v12 = v31
        - 1000000000
        * ((unsigned __int64)(((v31 * (unsigned __int128)0x89705F4136B4A597uLL) >> 64)
                            + ((v32 * (unsigned __int128)0x31680A88F8953031uLL) >> 64)
                            + ((__PAIR128__(v32, v31) * 0x31680A88F8953031LL) >> 64 < 0x31680A88F8953031LL * v32)
                            + ((__PAIR128__(0x89705F4136B4A597uLL, 0x31680A88F8953031LL) * __PAIR128__(v32, v31)) >> 64 < 0x89705F4136B4A597uLL * v31)
                            - 0x768FA0BEC94B5A69LL * v32) >> 29);
    if ( v11 )
      break;
    v13 = 0;
    if ( !v12 )
      goto LABEL_18;
    v33 = sub_1E5DCC175E0(v12);
    v13 = v33;
    v16 = v33 + v72 - 1;
    v82 = v16;
    if ( v33 > v14 )
      goto LABEL_30;
    if ( a5 )
    {
      v79 = v33 + 1;
      if ( a3 - v6 < v79 )
        goto LABEL_28;
      sub_1E5DCC17780(v33, v12, v6);
      v11 = v13;
      v13 = 0;
      v6 += v79;
    }
    else
    {
      if ( v6 == a3 )
        goto LABEL_28;
      v11 = v33;
      *v6 = v12 + 48;
      v13 = 0;
      ++v6;
    }
LABEL_19:
    v72 -= 9;
    v23 = v74 - 1;
    --v84;
    --v74;
    if ( v84 < 0 )
      goto LABEL_30;
    v21 = v76;
    v22 = v80;
  }
  if ( v11 + 9 <= v14 )
  {
    if ( a3 - v6 < 9 )
      goto LABEL_28;
    sub_1E5DCC1D7E0(v12, v6);
    v6 += 9;
    v11 += 9;
    v13 = 0;
LABEL_18:
    v16 = v82;
    goto LABEL_19;
  }
  v16 = v82;
  v13 = 9;
LABEL_30:
  v10 = v78;
LABEL_31:
  v15 = v83;
  if ( v83 >= 0 )
    goto LABEL_54;
  v82 = v16;
  v78 = v10;
  if ( !v13 )
  {
LABEL_33:
    v34 = v15 / -16;
    v35 = v15 / -16;
    v77 = v15 / -16;
    v36 = byte_1E5DD247070[v35];
    if ( v36 >= 0xC8 )
      goto LABEL_55;
    v37 = (unsigned __int16)word_1E5DD244DE2[v34];
    DWORD2(v38) = 9 * v36;
    *(_QWORD *)&v38 = (unsigned __int16)word_1E5DD244DE0[v34];
    v75 = (unsigned __int16)word_1E5DD244DE2[v35];
    v85 = v38;
    v73 = DWORD2(v38);
    while ( 2 )
    {
      if ( (unsigned int)v38 < v37 )
      {
        v39 = 3 * v38;
        v40 = v10 << 8;
        v41 = ((unsigned __int64)(v10 << 8) * (unsigned __int128)(unsigned __int64)qword_1E5DD1DE480[3 * (_QWORD)v38]) >> 64;
        v42 = (unsigned __int64)v40 * (unsigned __int128)(unsigned __int64)qword_1E5DD1DE488[3 * (_QWORD)v38];
        v38 = (unsigned __int64)v40 * (unsigned __int128)(unsigned __int64)qword_1E5DD1DE490[3 * (_QWORD)v38];
        v43 = *((_QWORD *)&v42 + 1) + ((__int64)v42 + v41 < (unsigned __int64)v42) + v40 * qword_1E5DD1DE490[v39];
        v30 = v43 < (unsigned __int64)v38;
        LOBYTE(v41) = -(char)v83 - 16 * v77;
        v44 = (v43 >> v41) | (((v43 < (unsigned __int64)v38) + *((_QWORD *)&v38 + 1)) << (64 - (unsigned __int8)v41));
        v45 = ((unsigned __int64)v30 + *((_QWORD *)&v38 + 1)) >> v41;
        DWORD2(v38) = v73;
        v12 = v44
            - 1000000000
            * ((unsigned __int64)(((v44 * (unsigned __int128)0x89705F4136B4A597uLL) >> 64)
                                + ((v45 * (unsigned __int128)0x31680A88F8953031uLL) >> 64)
                                + ((__PAIR128__(v45, v44) * 0x31680A88F8953031LL) >> 64 < 0x31680A88F8953031LL * v45)
                                + ((__PAIR128__(0x89705F4136B4A597uLL, 0x31680A88F8953031LL) * __PAIR128__(v45, v44)) >> 64 < 0x89705F4136B4A597uLL * v44)
                                - 0x768FA0BEC94B5A69LL * v45) >> 29);
        LODWORD(v38) = v85;
      }
      else
      {
        v12 = 0;
      }
      if ( v11 )
      {
        if ( v11 + 9 > v14 )
        {
          v13 = 9;
LABEL_54:
          v16 = v82;
          break;
        }
        if ( a3 - v6 < 9 )
          goto LABEL_28;
        sub_1E5DCC1D7E0(v12, v6);
        DWORD2(v38) = v73;
        v6 += 9;
        v11 += 9;
LABEL_50:
        LODWORD(v38) = v85;
      }
      else if ( v12 )
      {
        LODWORD(v38) = sub_1E5DCC175E0(v12);
        v13 = v38;
        v16 = v38 - DWORD2(v38) - 10;
        v82 = v16;
        if ( (unsigned int)v38 > v14 )
          break;
        if ( a5 )
        {
          v46 = (unsigned int)(v38 + 1);
          if ( a3 - v6 < v46 )
            goto LABEL_28;
          sub_1E5DCC17780(v38, v12, v6);
          DWORD2(v38) = v73;
        }
        else
        {
          if ( v6 == a3 )
            goto LABEL_28;
          v46 = 1;
          *v6 = v12 + 48;
        }
        v11 = v13;
        v13 = 0;
        v6 += v46;
        goto LABEL_50;
      }
      *(_QWORD *)&v38 = (unsigned int)(v38 + 1);
      DWORD2(v38) += 9;
      v85 = v38;
      v73 = DWORD2(v38);
      if ( SDWORD2(v38) >= 1800 )
        goto LABEL_54;
      v10 = v78;
      v37 = v75;
      continue;
    }
  }
LABEL_55:
  v47 = 0;
  v48 = v14 - v11;
  if ( v13 )
    v47 = v12;
  v49 = 0;
  v50 = v47;
  if ( v13 <= v48 )
    goto LABEL_77;
  v51 = v13 - v48;
  if ( !v51 )
    goto LABEL_77;
  v52 = v51;
  do
  {
    v53 = v50;
    v50 /= 0xAu;
    v49 = v53 - 10 * v50;
    --v52;
  }
  while ( v52 );
  if ( v49 == 5 )
  {
    v54 = v14 - v16;
    v55 = -(v54 + v83);
    if ( v55 < 0 || v54 + v83 == 0 )
    {
      v57 = v78;
      goto LABEL_68;
    }
    if ( v55 >= 60 )
    {
      v57 = v78;
      v58 = 0;
    }
    else
    {
      v56 = 1LL << v55;
      v57 = v78;
      if ( ((v56 - 1) & v78) != 0 )
      {
        v58 = 0;
        goto LABEL_69;
      }
LABEL_68:
      v58 = 1;
    }
LABEL_69:
    if ( v54 < 0 )
    {
      v59 = -v54;
      if ( v58 )
      {
        v60 = 0;
        v61 = v57 / 5;
        if ( (_DWORD)v57 == 5 * (unsigned int)(v57 / 5) )
        {
          do
          {
            v62 = v61;
            ++v60;
            v61 /= 5u;
          }
          while ( v62 == 5 * (_DWORD)v61 );
        }
        if ( v60 >= v59 )
        {
          v63 = 2;
          goto LABEL_78;
        }
      }
      v58 = 0;
    }
    v63 = v58 + 1;
  }
  else
  {
LABEL_77:
    v63 = v49 > 5;
  }
LABEL_78:
  if ( v11 )
  {
    v64 = v48;
    if ( a3 - v6 >= v48 )
    {
      if ( v50 )
        sub_1E5DCC1D880(v48, v50, v6);
      else
        memset(v6, 48, v48);
      goto LABEL_88;
    }
LABEL_28:
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  if ( a5 )
  {
    v64 = v48 + 1;
    if ( a3 - v6 < v64 )
      goto LABEL_28;
    sub_1E5DCC17780(v48, v50, v6);
  }
  else
  {
    if ( v6 == a3 )
      goto LABEL_28;
    v64 = 1;
    *v6 = v50 + 48;
  }
LABEL_88:
  v65 = &v6[v64];
  if ( !v63 )
    goto LABEL_95;
  v66 = &v6[v64];
  if ( v65 == a2 )
  {
LABEL_94:
    *v66 = 49;
    ++v16;
    goto LABEL_95;
  }
  while ( 2 )
  {
    v67 = *--v66;
    if ( v67 == 46 )
    {
LABEL_93:
      if ( v66 == a2 )
        goto LABEL_94;
      continue;
    }
    break;
  }
  if ( v67 == 57 )
  {
    *v66 = 48;
    v63 = 1;
    goto LABEL_93;
  }
  if ( v63 == 1 || (v67 & 1) != 0 )
    *v66 = v67 + 1;
LABEL_95:
  v68 = -v16;
  if ( v16 > 0 )
    v68 = v16;
  if ( a3 - v65 < (v68 >= 100) + 4LL )
    goto LABEL_28;
  *v65 = 101;
  v69 = 45;
  if ( v16 >= 0 )
    v69 = 43;
  v70 = v65 + 2;
  v65[1] = v69;
  if ( v68 < 100 )
  {
    *v70 = *(_WORD *)&a00010203040506[2 * v68];
    v71 = v65 + 4;
  }
  else
  {
    *v70 = *(_WORD *)&a00010203040506[2 * (v68 / 10)];
    v65[4] = v68 % 10 + 48;
    v71 = v65 + 5;
  }
  *(_QWORD *)a1 = v71;
  *(_DWORD *)(a1 + 8) = 0;
  return a1;
}

