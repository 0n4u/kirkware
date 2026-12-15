// RVA 0xE3520  EA 0x1E5DCCE3520  size 1963
// name sub_1E5DCCE3520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCCE3520(unsigned __int64 *a1, _BYTE *a2)
{
  _BYTE *v2; // rsi
  char v4; // dl
  char v5; // cl
  char v6; // dl
  char v7; // cl
  char v8; // dl
  char v9; // cl
  char v10; // cl
  char v11; // dl
  unsigned __int8 v12; // al
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  int v15; // r13d
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  _QWORD *v23; // rsi
  unsigned __int64 v24; // rax
  int i; // r13d
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r15
  _QWORD *v33; // rsi
  int v34; // ebp
  char v35; // r13
  char v36; // r15
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // r12
  _QWORD *v43; // rsi
  char v44; // r14
  unsigned __int64 v45; // rbp
  unsigned __int64 v46; // r15
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // r12
  _QWORD *v51; // rsi
  char v52; // bp
  unsigned __int64 v53; // r14
  unsigned __int64 v54; // r15
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r12
  _QWORD *v59; // rsi
  char v60; // r13
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rbp
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // r14
  void *v67; // rdi
  int v70; // [rsp+88h] [rbp+10h]
  unsigned __int64 v71; // [rsp+90h] [rbp+18h]
  unsigned __int64 v72; // [rsp+90h] [rbp+18h]

  v2 = a2;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v4 = *a2 != 0 ? 0x80 : 0;
  v5 = v4 | 0x40;
  if ( !v2[1] )
    v5 = v4;
  v6 = v5;
  v7 = v5 | 0x20;
  if ( !v2[2] )
    v7 = v6;
  v8 = v7;
  v9 = v7 | 0x10;
  if ( !v2[3] )
    v9 = v8;
  v10 = v2[4] & 0xF | v9;
  a1[2] = 1;
  *(_BYTE *)a1 = v10;
  *((_BYTE *)a1 + 1) = 0;
  v11 = v2[5] != 0 ? 0x80 : 0;
  v12 = v2[6];
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v12 < 0x7Eu )
  {
    a1[2] = 2;
    *((_BYTE *)a1 + 1) = v12 | v11;
    *((_BYTE *)a1 + 2) = 0;
    goto LABEL_53;
  }
  if ( v12 == 126 )
  {
    a1[2] = 2;
    *((_BYTE *)a1 + 1) = v11 | 0x7E;
    *((_BYTE *)a1 + 2) = 0;
    v14 = *((_QWORD *)v2 + 1);
    v71 = v14;
    v15 = 8;
    while ( 1 )
    {
      v16 = v14 >> v15;
      v17 = a1[2];
      v18 = a1[3];
      if ( v17 >= v18 )
      {
        if ( v17 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_126;
        v20 = (v17 + 1) | 0xF;
        if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v21 = v18 >> 1;
          if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
          {
            if ( v20 < v18 + v21 )
              v20 = v18 + v21;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = sub_1E5DCC108E0(v20 + 1);
        a1[2] = v17 + 1;
        a1[3] = v20;
        if ( v18 <= 0xF )
        {
          sub_1E5DD16B4D0(v22, a1, v17);
          *(_BYTE *)(v17 + v22) = v16;
          *(_BYTE *)(v17 + v22 + 1) = 0;
        }
        else
        {
          v23 = (_QWORD *)*a1;
          sub_1E5DD16B4D0(v22, *a1, v17);
          *(_BYTE *)(v17 + v22) = v16;
          *(_BYTE *)(v17 + v22 + 1) = 0;
          if ( v18 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
              goto LABEL_125;
            v23 = (_QWORD *)*(v23 - 1);
          }
          sub_1E5DD09C290(v23);
        }
        *a1 = v22;
      }
      else
      {
        a1[2] = v17 + 1;
        v19 = (unsigned __int64)a1;
        if ( v18 > 0xF )
          v19 = *a1;
        *(_BYTE *)(v19 + v17) = v16;
        *(_BYTE *)(v19 + v17 + 1) = 0;
      }
      v15 -= 8;
      if ( v15 <= -8 )
        break;
      v14 = v71;
    }
  }
  else
  {
    if ( v12 != 127 )
      goto LABEL_53;
    sub_1E5DCC29E30(a1, v11 | 0x7F);
    v24 = *((_QWORD *)v2 + 1);
    v72 = v24;
    for ( i = 56; i > -8; i -= 8 )
    {
      v26 = v24 >> i;
      v27 = a1[2];
      v28 = a1[3];
      if ( v27 >= v28 )
      {
        if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_126;
        v30 = (v27 + 1) | 0xF;
        if ( v30 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v31 = v28 >> 1;
          if ( v28 <= 0x7FFFFFFFFFFFFFFFLL - (v28 >> 1) )
          {
            if ( v30 < v31 + v28 )
              v30 = v31 + v28;
          }
          else
          {
            v30 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v30 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v32 = sub_1E5DCC108E0(v30 + 1);
        a1[2] = v27 + 1;
        a1[3] = v30;
        if ( v28 <= 0xF )
        {
          sub_1E5DD16B4D0(v32, a1, v27);
          *(_BYTE *)(v27 + v32) = v26;
          *(_BYTE *)(v27 + v32 + 1) = 0;
        }
        else
        {
          v33 = (_QWORD *)*a1;
          sub_1E5DD16B4D0(v32, *a1, v27);
          *(_BYTE *)(v27 + v32) = v26;
          *(_BYTE *)(v27 + v32 + 1) = 0;
          if ( v28 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
              goto LABEL_125;
            v33 = (_QWORD *)*(v33 - 1);
          }
          sub_1E5DD09C290(v33);
        }
        *a1 = v32;
      }
      else
      {
        a1[2] = v27 + 1;
        v29 = (unsigned __int64)a1;
        if ( v28 > 0xF )
          v29 = *a1;
        *(_BYTE *)(v29 + v27) = v26;
        *(_BYTE *)(v29 + v27 + 1) = 0;
      }
      v24 = v72;
    }
  }
  v2 = a2;
LABEL_53:
  if ( !v2[5] )
    return a1;
  v34 = *((_DWORD *)v2 + 4);
  v70 = v34;
  v35 = (2 * sub_1E5DCD05420(7)) | 1;
  v36 = v35 & HIBYTE(v34);
  v37 = a1[2];
  v38 = a1[3];
  if ( v37 >= v38 )
  {
    if ( v37 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_126;
    v40 = (v37 + 1) | 0xF;
    if ( v40 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v41 = v38 >> 1;
      if ( v38 <= 0x7FFFFFFFFFFFFFFFLL - (v38 >> 1) )
      {
        if ( v40 < v41 + v38 )
          v40 = v41 + v38;
      }
      else
      {
        v40 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v40 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v42 = sub_1E5DCC108E0(v40 + 1);
    a1[2] = v37 + 1;
    a1[3] = v40;
    if ( v38 <= 0xF )
    {
      sub_1E5DD16B4D0(v42, a1, v37);
      *(_BYTE *)(v37 + v42) = v36;
      *(_BYTE *)(v37 + v42 + 1) = 0;
    }
    else
    {
      v43 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v42, *a1, v37);
      *(_BYTE *)(v37 + v42) = v36;
      *(_BYTE *)(v37 + v42 + 1) = 0;
      if ( v38 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v43 - *(v43 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v43 = (_QWORD *)*(v43 - 1);
      }
      sub_1E5DD09C290(v43);
    }
    *a1 = v42;
  }
  else
  {
    a1[2] = v37 + 1;
    v39 = (unsigned __int64)a1;
    if ( v38 > 0xF )
      v39 = *a1;
    *(_BYTE *)(v39 + v37) = v36;
    *(_BYTE *)(v39 + v37 + 1) = 0;
  }
  v44 = v35 & BYTE2(v70);
  v45 = a1[2];
  v46 = a1[3];
  if ( v45 >= v46 )
  {
    if ( v45 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_126;
    v48 = (v45 + 1) | 0xF;
    if ( v48 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v49 = v46 >> 1;
      if ( v46 <= 0x7FFFFFFFFFFFFFFFLL - (v46 >> 1) )
      {
        if ( v48 < v46 + v49 )
          v48 = v46 + v49;
      }
      else
      {
        v48 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v48 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v50 = sub_1E5DCC108E0(v48 + 1);
    a1[2] = v45 + 1;
    a1[3] = v48;
    if ( v46 <= 0xF )
    {
      sub_1E5DD16B4D0(v50, a1, v45);
      *(_BYTE *)(v50 + v45) = v44;
      *(_BYTE *)(v50 + v45 + 1) = 0;
    }
    else
    {
      v51 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v50, *a1, v45);
      *(_BYTE *)(v50 + v45) = v44;
      *(_BYTE *)(v50 + v45 + 1) = 0;
      if ( v46 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v51 - *(v51 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v51 = (_QWORD *)*(v51 - 1);
      }
      sub_1E5DD09C290(v51);
    }
    *a1 = v50;
  }
  else
  {
    a1[2] = v45 + 1;
    v47 = (unsigned __int64)a1;
    if ( v46 > 0xF )
      v47 = *a1;
    *(_BYTE *)(v47 + v45) = v44;
    *(_BYTE *)(v47 + v45 + 1) = 0;
  }
  v52 = v35 & BYTE1(v70);
  v53 = a1[2];
  v54 = a1[3];
  if ( v53 >= v54 )
  {
    if ( v53 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_126;
    v56 = (v53 + 1) | 0xF;
    if ( v56 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v57 = v54 >> 1;
      if ( v54 <= 0x7FFFFFFFFFFFFFFFLL - (v54 >> 1) )
      {
        if ( v56 < v57 + v54 )
          v56 = v57 + v54;
      }
      else
      {
        v56 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v56 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v58 = sub_1E5DCC108E0(v56 + 1);
    a1[2] = v53 + 1;
    a1[3] = v56;
    if ( v54 <= 0xF )
    {
      sub_1E5DD16B4D0(v58, a1, v53);
      *(_BYTE *)(v53 + v58) = v52;
      *(_BYTE *)(v53 + v58 + 1) = 0;
    }
    else
    {
      v59 = (_QWORD *)*a1;
      sub_1E5DD16B4D0(v58, *a1, v53);
      *(_BYTE *)(v53 + v58) = v52;
      *(_BYTE *)(v53 + v58 + 1) = 0;
      if ( v54 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v59 - *(v59 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v59 = (_QWORD *)*(v59 - 1);
      }
      sub_1E5DD09C290(v59);
    }
    *a1 = v58;
  }
  else
  {
    a1[2] = v53 + 1;
    v55 = (unsigned __int64)a1;
    if ( v54 > 0xF )
      v55 = *a1;
    *(_BYTE *)(v55 + v53) = v52;
    *(_BYTE *)(v55 + v53 + 1) = 0;
  }
  v60 = v70 & v35;
  v61 = a1[2];
  v62 = a1[3];
  if ( v61 >= v62 )
  {
    if ( v61 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v64 = (v61 + 1) | 0xF;
      if ( v64 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v65 = v62 >> 1;
        if ( v62 <= 0x7FFFFFFFFFFFFFFFLL - (v62 >> 1) )
        {
          v13 = (v61 + 1) | 0xF;
          if ( v64 < v65 + v62 )
            v13 = v65 + v62;
        }
      }
      v66 = sub_1E5DCC108E0(v13 + 1);
      a1[2] = v61 + 1;
      a1[3] = v13;
      if ( v62 <= 0xF )
      {
        sub_1E5DD16B4D0(v66, a1, v61);
        *(_BYTE *)(v66 + v61) = v60;
        *(_BYTE *)(v66 + v61 + 1) = 0;
        goto LABEL_122;
      }
      v67 = (void *)*a1;
      sub_1E5DD16B4D0(v66, *a1, v61);
      *(_BYTE *)(v66 + v61) = v60;
      *(_BYTE *)(v66 + v61 + 1) = 0;
      if ( v62 + 1 < 0x1000 )
      {
LABEL_121:
        sub_1E5DD09C290(v67);
LABEL_122:
        *a1 = v66;
        return a1;
      }
      if ( (unsigned __int64)v67 - *((_QWORD *)v67 - 1) - 8 <= 0x1F )
      {
        v67 = *((void **)v67 - 1);
        goto LABEL_121;
      }
LABEL_125:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
LABEL_126:
    sub_1E5DCC05CE0();
  }
  a1[2] = v61 + 1;
  v63 = (unsigned __int64)a1;
  if ( v62 > 0xF )
    v63 = *a1;
  *(_BYTE *)(v63 + v61) = v60;
  *(_BYTE *)(v63 + v61 + 1) = 0;
  return a1;
}

