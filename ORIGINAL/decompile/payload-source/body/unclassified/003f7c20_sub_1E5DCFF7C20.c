// RVA 0x3f7c20  size 1844 B  kind function
// class -
// symbol sub_1E5DCFF7C20  category unclassified
// body is Hex-Rays output, unmodified: 003f7c20.c
// RVA 0x3F7C20  EA 0x1E5DCFF7C20  size 1844
// name sub_1E5DCFF7C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF7C20(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int16 a6)
{
  __int64 v6; // r14
  unsigned __int8 *v8; // rbx
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // cl
  _BYTE *v12; // rdx
  __int64 i; // r8
  __int64 v14; // rdi
  __int64 v15; // r12
  __int64 v16; // r13
  int v18; // eax
  bool v19; // zf
  _BYTE *v20; // rbx
  char v21; // bp
  const char *v22; // rsi
  char v23; // cl
  const char *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // r15
  char v27; // al
  char v28; // al
  int v29; // eax
  unsigned __int16 v30; // ax
  char v31; // al
  unsigned int v32; // ecx
  int v33; // edx
  unsigned __int64 v34; // rax
  _BYTE *v35; // rdx
  __int64 v36; // rsi
  __int64 v37; // rdi
  char v38; // al
  char v39; // cl
  char v40; // al
  char v41; // cl
  char v42; // al
  char v43; // cl
  unsigned __int64 v44; // rax
  unsigned __int8 *v45; // rdx
  _BYTE *v46; // rsi
  __int64 v47; // rsi
  unsigned int v48; // eax
  __int64 v49; // rdi
  int v50; // ebp
  __int64 v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rax
  const char *v55; // rax
  unsigned __int64 v56; // rax
  unsigned __int8 v57; // cl
  _BYTE *v58; // rdx
  __int64 v59; // r14
  __int64 v60; // rdi
  unsigned __int64 v61; // rcx
  __int64 v62; // rdx
  char v63; // [rsp+40h] [rbp-D8h]
  char v64; // [rsp+41h] [rbp-D7h]
  unsigned __int16 v65; // [rsp+42h] [rbp-D6h]
  const char *v66; // [rsp+48h] [rbp-D0h]
  _BYTE *v68; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+60h] [rbp-B8h]
  __int64 v70; // [rsp+70h] [rbp-A8h]
  int v71; // [rsp+78h] [rbp-A0h]
  __int64 v72; // [rsp+80h] [rbp-98h]
  __int64 v73; // [rsp+88h] [rbp-90h]
  __int64 v74; // [rsp+90h] [rbp-88h]
  char v75; // [rsp+98h] [rbp-80h] BYREF
  __int64 v76; // [rsp+99h] [rbp-7Fh]
  char v77; // [rsp+A1h] [rbp-77h]
  _BYTE v78[32]; // [rsp+A8h] [rbp-70h] BYREF

  v6 = a5;
  v76 = 0;
  v8 = a3;
  v77 = 0;
  v10 = *a3;
  v74 = a2;
  v70 = a1;
  v69 = a5;
  v75 = 0;
  v65 = a6;
  if ( (_BYTE)v10 )
  {
    v11 = v10;
    do
    {
      if ( v11 != 32 )
      {
        v10 = v11;
        if ( v11 != 9 )
          break;
      }
      v10 = *++v8;
      v11 = v10;
    }
    while ( (_BYTE)v10 );
    a1 = v70;
  }
  v12 = v8;
  for ( i = 0x2800000100000200LL; (_BYTE)v10; v10 = *++v8 )
  {
    if ( (unsigned __int8)v10 <= 0x3Du && _bittest64(&i, v10) )
      break;
  }
  v14 = v8 - v12;
  if ( (unsigned __int64)(v8 - v12 - 1) > 8 )
  {
    sub_1E5DCFE9190(a1, "Excessive alt-svc header, ignoring.", 0x2800000100000200LL);
    return 0;
  }
  memmove(&v75, v12, v8 - v12);
  *(&v75 + v14) = 0;
  v72 = 0;
  v15 = -1;
  do
    ++v15;
  while ( *(&v75 + v15) );
  v16 = -1;
  do
    ++v16;
  while ( *(_BYTE *)(a5 + v16) );
  if ( sub_1E5DCFE83B0(&v75, &dword_1E5DD266764) )
  {
    sub_1E5DCFF87D0(a2, a4, a5, a6);
    return 0;
  }
  if ( *v8 != 61 )
    return 0;
  while ( 2 )
  {
    v18 = sub_1E5DD0049C0(&v75, v15);
    v19 = v8[1] == 34;
    v71 = v18;
    if ( !v19 )
      return 0;
    v63 = 1;
    v20 = v8 + 2;
    v64 = 0;
    v21 = 0;
    v22 = byte_1E5DD243C45;
    v66 = byte_1E5DD243C45;
    v73 = 86400;
    v23 = *v20;
    if ( *v20 == 58 )
    {
      v22 = (const char *)v6;
      v66 = (const char *)v6;
      v26 = -1;
      do
        ++v26;
      while ( *(_BYTE *)(v6 + v26) );
    }
    else
    {
      v24 = v20;
      if ( v23 == 91 )
      {
        v25 = sub_1E5DD0D5E70(v20 + 1, "0123456789abcdefABCDEF:.");
        if ( v20[v25 + 1] != 93 )
          return 0;
        v26 = v25 + 2;
        v20 += v25 + 2;
      }
      else
      {
        for ( ; v23; v23 = *++v20 )
        {
          if ( (unsigned __int8)(v23 - 48) > 9u
            && (v23 < 97 || v23 > 122)
            && (unsigned __int8)(v23 - 65) > 0x19u
            && v23 != 46
            && v23 != 45 )
          {
            break;
          }
        }
        v26 = v20 - v24;
      }
      if ( (unsigned __int64)(v26 - 1) > 0x7FE )
      {
        sub_1E5DCFE9190(v70, "Excessive alt-svc hostname, ignoring.");
        v63 = 0;
      }
      else
      {
        v22 = v24;
        v66 = v24;
      }
      v27 = *v20;
      if ( *v20 != 58 )
        goto LABEL_49;
    }
    v28 = *++v20;
    if ( (unsigned __int8)(v28 - 48) > 9u )
    {
      v68 = v20;
LABEL_47:
      sub_1E5DCFE9190(v70, "Unknown alt-svc port number, ignoring.");
      v63 = 0;
      goto LABEL_48;
    }
    v29 = sub_1E5DD0C6C00(v20, &v68, 10);
    if ( (unsigned int)(v29 - 1) > 0xFFFE || v68 == v20 || *v68 != 34 )
      goto LABEL_47;
    v30 = sub_1E5DCFE84C0(v29);
    v20 = v68;
    v65 = v30;
LABEL_48:
    v27 = *v20;
LABEL_49:
    v8 = v20 + 1;
    if ( v27 != 34 )
      return 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v31 = *v8;
        if ( *v8 != 32 && v31 != 9 )
          break;
        ++v8;
      }
      if ( v31 != 59 )
        break;
      v32 = (char)*++v8;
      if ( (unsigned __int8)v32 <= 0xDu )
      {
        v33 = 9217;
        if ( _bittest(&v33, v32) )
          break;
      }
      do
      {
        if ( (_BYTE)v32 != 32 )
        {
          v34 = (unsigned __int8)v32;
          if ( (_BYTE)v32 != 9 )
            break;
        }
        LOBYTE(v32) = *++v8;
        v34 = (unsigned __int8)v32;
      }
      while ( (_BYTE)v32 );
      v35 = v8;
      if ( (_BYTE)v34 )
      {
        v36 = 0x2800000100000200LL;
        do
        {
          if ( (unsigned __int8)v34 <= 0x3Du && _bittest64(&v36, v34) )
            break;
          v34 = *++v8;
        }
        while ( (_BYTE)v34 );
        v22 = v66;
      }
      v37 = v8 - v35;
      if ( (unsigned __int64)(v8 - v35 - 1) > 0x1E )
      {
        v78[0] = 0;
        v66 = v22;
      }
      else
      {
        memmove(v78, v35, v8 - v35);
        v78[v37] = 0;
      }
      v38 = *v8;
      if ( *v8 )
      {
        v39 = *v8;
        do
        {
          if ( v39 != 32 )
          {
            v38 = v39;
            if ( v39 != 9 )
              break;
          }
          v38 = *++v8;
          v39 = v38;
        }
        while ( v38 );
      }
      if ( v38 != 61 )
        return 0;
      v40 = *++v8;
      if ( !v40 )
        return 0;
      v41 = v40;
      do
      {
        if ( v41 != 32 )
        {
          v42 = v41;
          if ( v41 != 9 )
            break;
        }
        v42 = *++v8;
        v41 = v42;
      }
      while ( v42 );
      if ( !v42 )
        return 0;
      if ( v42 == 34 )
      {
        v43 = *++v8;
        LOBYTE(v44) = v43;
        v21 = 1;
        v45 = v8;
        v46 = v8;
      }
      else
      {
        v43 = *v8;
        v45 = v8;
        v44 = *v8;
        v46 = v8;
        if ( !v21 )
        {
          if ( v43 )
          {
            v47 = 0x800100100000200LL;
            do
            {
              if ( (unsigned __int8)v44 <= 0x3Bu && _bittest64(&v47, v44) )
                break;
              v44 = *++v8;
            }
            while ( (_BYTE)v44 );
            v46 = v45;
          }
          goto LABEL_95;
        }
      }
      if ( (_BYTE)v44 )
      {
        v8 = v45;
        do
        {
          v43 = v44;
          if ( (_BYTE)v44 == 34 )
            break;
          v43 = *++v8;
          LOBYTE(v44) = v43;
        }
        while ( v43 );
      }
      ++v8;
      if ( !v43 )
        return 0;
LABEL_95:
      v48 = sub_1E5DD0C6C00(v46, &v68, 10);
      v19 = v68 == v46;
      v22 = v66;
      v49 = v48;
      if ( !v19 && v48 != -1 )
      {
        if ( sub_1E5DCFE83B0("ma", v78) )
        {
          v73 = v49;
        }
        else if ( sub_1E5DCFE83B0("persist", v78) && (_DWORD)v49 == 1 )
        {
          v64 = 1;
        }
      }
    }
    v50 = v71;
    if ( v71 && v63 )
    {
      v6 = v69;
      if ( !v72++ )
        sub_1E5DCFF87D0(v74, a4, v69, a6);
      v52 = sub_1E5DCFF86C0(v6, v16, (_DWORD)v22, v26, a4, v50, a6, v65);
      if ( v52 )
      {
        v53 = sub_1E5DD0D5D34(0);
        if ( v73 <= 0x7FFFFFFFFFFFFFFFLL - v53 )
          v54 = v73 + v53;
        else
          v54 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v52 + 32) = v54;
        *(_BYTE *)(v52 + 40) = v64;
        sub_1E5DCFFDB20(v74 + 8, v52, v52 + 48);
        if ( v50 == 8 )
        {
          v55 = "h1";
        }
        else if ( v50 == 16 )
        {
          v55 = "h2";
        }
        else
        {
          v55 = byte_1E5DD243C45;
          if ( v50 == 32 )
            v55 = "h3";
        }
        sub_1E5DCFE9190(v70, "Added alt-svc: %s:%d over %s", v22, v65, v55);
      }
    }
    else
    {
      v6 = v69;
    }
    if ( *v8 != 44 )
    {
LABEL_133:
      v61 = (char)*v8;
      if ( (unsigned __int8)v61 <= 0x3Bu )
      {
        v62 = 0x800000000002401LL;
        if ( _bittest64(&v62, v61) )
          return 0;
      }
      if ( (_BYTE)v61 != 61 )
        return 0;
      continue;
    }
    break;
  }
  v56 = *++v8;
  if ( (_BYTE)v56 )
  {
    v57 = v56;
    do
    {
      if ( v57 != 32 )
      {
        v56 = v57;
        if ( v57 != 9 )
          break;
      }
      v56 = *++v8;
      v57 = v56;
    }
    while ( (_BYTE)v56 );
  }
  v58 = v8;
  if ( (_BYTE)v56 )
  {
    v59 = 0x2800000100000200LL;
    do
    {
      if ( (unsigned __int8)v56 <= 0x3Du && _bittest64(&v59, v56) )
        break;
      v56 = *++v8;
    }
    while ( (_BYTE)v56 );
    v6 = v69;
  }
  v60 = v8 - v58;
  if ( (unsigned __int64)(v8 - v58 - 1) <= 8 )
  {
    memmove(&v75, v58, v8 - v58);
    *(&v75 + v60) = 0;
    goto LABEL_133;
  }
  return 0;
}

