// RVA 0xE3520  EA 0x1E5DCCE3520  size 1963
// name sub_1E5DCCE3520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE3520(_QWORD *Src, _BYTE *a2)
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
  size_t v17; // r14
  unsigned __int64 v18; // r15
  _QWORD *v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rbp
  _QWORD *v23; // rsi
  unsigned __int64 v24; // rax
  int i; // r13d
  unsigned __int64 v26; // r12
  size_t v27; // r14
  unsigned __int64 v28; // rbp
  _QWORD *v29; // rax
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rcx
  _QWORD *v32; // r15
  _QWORD *v33; // rsi
  int v34; // ebp
  char v35; // r13
  char v36; // r15
  size_t v37; // r14
  unsigned __int64 v38; // rbp
  _QWORD *v39; // rax
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rcx
  _QWORD *v42; // r12
  _QWORD *v43; // rsi
  char v44; // r14
  size_t v45; // rbp
  unsigned __int64 v46; // r15
  _QWORD *v47; // rax
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rcx
  _QWORD *v50; // r12
  _QWORD *v51; // rsi
  char v52; // bp
  size_t v53; // r14
  unsigned __int64 v54; // r15
  _QWORD *v55; // rax
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rcx
  _QWORD *v58; // r12
  _QWORD *v59; // rsi
  char v60; // r13
  size_t v61; // rsi
  unsigned __int64 v62; // rbp
  _QWORD *v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdx
  _QWORD *v66; // r14
  void *v67; // rdi
  int v70; // [rsp+88h] [rbp+10h]
  unsigned __int64 v71; // [rsp+90h] [rbp+18h]
  unsigned __int64 v72; // [rsp+90h] [rbp+18h]

  v2 = a2;
  *(_OWORD *)Src = 0;
  Src[2] = 0;
  Src[3] = 15;
  *(_BYTE *)Src = 0;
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
  Src[2] = 1;
  *(_BYTE *)Src = v10;
  *((_BYTE *)Src + 1) = 0;
  v11 = v2[5] != 0 ? 0x80 : 0;
  v12 = v2[6];
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v12 < 0x7Eu )
  {
    Src[2] = 2;
    *((_BYTE *)Src + 1) = v12 | v11;
    *((_BYTE *)Src + 2) = 0;
    goto LABEL_53;
  }
  if ( v12 == 126 )
  {
    Src[2] = 2;
    *((_BYTE *)Src + 1) = v11 | 0x7E;
    *((_BYTE *)Src + 2) = 0;
    v14 = *((_QWORD *)v2 + 1);
    v71 = v14;
    v15 = 8;
    while ( 1 )
    {
      v16 = v14 >> v15;
      v17 = Src[2];
      v18 = Src[3];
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
        Src[2] = v17 + 1;
        Src[3] = v20;
        if ( v18 <= 0xF )
        {
          memcpy(v22, Src, v17);
          *((_BYTE *)v22 + v17) = v16;
          *((_BYTE *)v22 + v17 + 1) = 0;
        }
        else
        {
          v23 = (_QWORD *)*Src;
          memcpy(v22, (const void *)*Src, v17);
          *((_BYTE *)v22 + v17) = v16;
          *((_BYTE *)v22 + v17 + 1) = 0;
          if ( v18 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
              goto LABEL_125;
            v23 = (_QWORD *)*(v23 - 1);
          }
          j_j_j__free_base(v23);
        }
        *Src = v22;
      }
      else
      {
        Src[2] = v17 + 1;
        v19 = Src;
        if ( v18 > 0xF )
          v19 = (_QWORD *)*Src;
        *((_BYTE *)v19 + v17) = v16;
        *((_BYTE *)v19 + v17 + 1) = 0;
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
    sub_1E5DCC29E30((void **)Src, v11 | 0x7F);
    v24 = *((_QWORD *)v2 + 1);
    v72 = v24;
    for ( i = 56; i > -8; i -= 8 )
    {
      v26 = v24 >> i;
      v27 = Src[2];
      v28 = Src[3];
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
        Src[2] = v27 + 1;
        Src[3] = v30;
        if ( v28 <= 0xF )
        {
          memcpy(v32, Src, v27);
          *((_BYTE *)v32 + v27) = v26;
          *((_BYTE *)v32 + v27 + 1) = 0;
        }
        else
        {
          v33 = (_QWORD *)*Src;
          memcpy(v32, (const void *)*Src, v27);
          *((_BYTE *)v32 + v27) = v26;
          *((_BYTE *)v32 + v27 + 1) = 0;
          if ( v28 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
              goto LABEL_125;
            v33 = (_QWORD *)*(v33 - 1);
          }
          j_j_j__free_base(v33);
        }
        *Src = v32;
      }
      else
      {
        Src[2] = v27 + 1;
        v29 = Src;
        if ( v28 > 0xF )
          v29 = (_QWORD *)*Src;
        *((_BYTE *)v29 + v27) = v26;
        *((_BYTE *)v29 + v27 + 1) = 0;
      }
      v24 = v72;
    }
  }
  v2 = a2;
LABEL_53:
  if ( !v2[5] )
    return Src;
  v34 = *((_DWORD *)v2 + 4);
  v70 = v34;
  v35 = (2 * sub_1E5DCD05420(7)) | 1;
  v36 = v35 & HIBYTE(v34);
  v37 = Src[2];
  v38 = Src[3];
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
    Src[2] = v37 + 1;
    Src[3] = v40;
    if ( v38 <= 0xF )
    {
      memcpy(v42, Src, v37);
      *((_BYTE *)v42 + v37) = v36;
      *((_BYTE *)v42 + v37 + 1) = 0;
    }
    else
    {
      v43 = (_QWORD *)*Src;
      memcpy(v42, (const void *)*Src, v37);
      *((_BYTE *)v42 + v37) = v36;
      *((_BYTE *)v42 + v37 + 1) = 0;
      if ( v38 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v43 - *(v43 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v43 = (_QWORD *)*(v43 - 1);
      }
      j_j_j__free_base(v43);
    }
    *Src = v42;
  }
  else
  {
    Src[2] = v37 + 1;
    v39 = Src;
    if ( v38 > 0xF )
      v39 = (_QWORD *)*Src;
    *((_BYTE *)v39 + v37) = v36;
    *((_BYTE *)v39 + v37 + 1) = 0;
  }
  v44 = v35 & BYTE2(v70);
  v45 = Src[2];
  v46 = Src[3];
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
    Src[2] = v45 + 1;
    Src[3] = v48;
    if ( v46 <= 0xF )
    {
      memcpy(v50, Src, v45);
      *((_BYTE *)v50 + v45) = v44;
      *((_BYTE *)v50 + v45 + 1) = 0;
    }
    else
    {
      v51 = (_QWORD *)*Src;
      memcpy(v50, (const void *)*Src, v45);
      *((_BYTE *)v50 + v45) = v44;
      *((_BYTE *)v50 + v45 + 1) = 0;
      if ( v46 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v51 - *(v51 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v51 = (_QWORD *)*(v51 - 1);
      }
      j_j_j__free_base(v51);
    }
    *Src = v50;
  }
  else
  {
    Src[2] = v45 + 1;
    v47 = Src;
    if ( v46 > 0xF )
      v47 = (_QWORD *)*Src;
    *((_BYTE *)v47 + v45) = v44;
    *((_BYTE *)v47 + v45 + 1) = 0;
  }
  v52 = v35 & BYTE1(v70);
  v53 = Src[2];
  v54 = Src[3];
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
    Src[2] = v53 + 1;
    Src[3] = v56;
    if ( v54 <= 0xF )
    {
      memcpy(v58, Src, v53);
      *((_BYTE *)v58 + v53) = v52;
      *((_BYTE *)v58 + v53 + 1) = 0;
    }
    else
    {
      v59 = (_QWORD *)*Src;
      memcpy(v58, (const void *)*Src, v53);
      *((_BYTE *)v58 + v53) = v52;
      *((_BYTE *)v58 + v53 + 1) = 0;
      if ( v54 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v59 - *(v59 - 1) - 8 > 0x1F )
          goto LABEL_125;
        v59 = (_QWORD *)*(v59 - 1);
      }
      j_j_j__free_base(v59);
    }
    *Src = v58;
  }
  else
  {
    Src[2] = v53 + 1;
    v55 = Src;
    if ( v54 > 0xF )
      v55 = (_QWORD *)*Src;
    *((_BYTE *)v55 + v53) = v52;
    *((_BYTE *)v55 + v53 + 1) = 0;
  }
  v60 = v70 & v35;
  v61 = Src[2];
  v62 = Src[3];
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
      Src[2] = v61 + 1;
      Src[3] = v13;
      if ( v62 <= 0xF )
      {
        memcpy(v66, Src, v61);
        *((_BYTE *)v66 + v61) = v60;
        *((_BYTE *)v66 + v61 + 1) = 0;
        goto LABEL_122;
      }
      v67 = (void *)*Src;
      memcpy(v66, (const void *)*Src, v61);
      *((_BYTE *)v66 + v61) = v60;
      *((_BYTE *)v66 + v61 + 1) = 0;
      if ( v62 + 1 < 0x1000 )
      {
LABEL_121:
        j_j_j__free_base(v67);
LABEL_122:
        *Src = v66;
        return Src;
      }
      if ( (unsigned __int64)v67 - *((_QWORD *)v67 - 1) - 8 <= 0x1F )
      {
        v67 = *((void **)v67 - 1);
        goto LABEL_121;
      }
LABEL_125:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
LABEL_126:
    sub_1E5DCC05CE0();
  }
  Src[2] = v61 + 1;
  v63 = Src;
  if ( v62 > 0xF )
    v63 = (_QWORD *)*Src;
  *((_BYTE *)v63 + v61) = v60;
  *((_BYTE *)v63 + v61 + 1) = 0;
  return Src;
}

