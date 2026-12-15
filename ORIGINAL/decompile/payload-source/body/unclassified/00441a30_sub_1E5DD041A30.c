// RVA 0x441a30  size 1421 B  kind function
// class -
// symbol sub_1E5DD041A30  category unclassified
// body is Hex-Rays output, unmodified: 00441a30.c
// RVA 0x441A30  EA 0x1E5DD041A30  size 1421
// name sub_1E5DD041A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD041A30(
        __int64 a1,
        const char *a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 *a6,
        _BYTE *a7,
        __int64 a8,
        __int64 a9)
{
  LPVOID *v9; // r15
  __int64 v14; // rcx
  size_t v15; // rax
  __int64 v16; // rax
  void *v17; // rbx
  LPVOID *v18; // rax
  _QWORD *i; // rbx
  _BYTE *v20; // rdi
  char *v21; // r8
  char *j; // rdx
  char v23; // cl
  __int64 v24; // rax
  void *v25; // rsi
  LPVOID *v26; // rax
  __int64 *v27; // rdi
  __int64 v28; // rbx
  _BYTE *v29; // rdx
  char v30; // al
  _BYTE *v31; // rdx
  _BYTE *v32; // r8
  char v33; // cl
  char v34; // al
  int v35; // ecx
  char v36; // al
  __int64 v37; // r8
  __int64 v38; // rax
  _OWORD *v39; // rdx
  LPVOID *v40; // rax
  __int64 v41; // rax
  char v42; // cl
  _OWORD *k; // r8
  char v44; // r13
  const char **v45; // r14
  const char **v46; // r15
  const char *v47; // rbp
  const char *v48; // rsi
  __int64 v49; // rbx
  __int64 v50; // rax
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdi
  unsigned __int64 v53; // r8
  int v54; // eax
  int v55; // ebx
  const char *v56; // rcx
  __int64 *v57; // rbx
  _BYTE *v58; // rax
  unsigned int v60; // [rsp+30h] [rbp-128h]
  LPVOID *v61; // [rsp+38h] [rbp-120h]
  char v62[2]; // [rsp+50h] [rbp-108h] BYREF
  char v63[78]; // [rsp+52h] [rbp-106h] BYREF
  _BYTE v64[2]; // [rsp+A0h] [rbp-B8h] BYREF
  char v65[94]; // [rsp+A2h] [rbp-B6h] BYREF

  v9 = nullptr;
  v61 = nullptr;
  v60 = 27;
  sub_1E5DCFE9AA0(v62, 72, "X-%.*s-Date", a5, a4);
  sub_1E5DCFE82D0((__int64)v63, (unsigned __int8 *)a4, a5);
  v63[0] = sub_1E5DCFE8280(*a4);
  sub_1E5DCFE9AA0(v64, 90, "x-%.*s-date:%s", a5, a4, (const char *)a3);
  sub_1E5DCFE82D0((__int64)v65, (unsigned __int8 *)a4, a5);
  if ( !sub_1E5DD032CA0(a1, "Host", 4) )
  {
    v14 = *(_QWORD *)(a1 + 4872);
    if ( v14 )
    {
      v15 = sub_1E5DD0C72A0(v14, "\n\r");
      v16 = (__int64)sub_1E5DCFE9670(*(const void **)(a1 + 4872), v15);
    }
    else
    {
      v16 = sub_1E5DCFE99D0((__int64)"host:%s", a2);
    }
    v17 = (void *)v16;
    if ( !v16 || (v61 = (LPVOID *)sub_1E5DCFE1EF0(0, v16), (v9 = v61) == nullptr) )
    {
      off_1E5DD2F6DA0(v17);
      goto LABEL_97;
    }
  }
  if ( *a7 )
  {
    v18 = (LPVOID *)sub_1E5DCFE1F60((__int64)v9, (__int64)a7);
    if ( !v18 )
      goto LABEL_97;
    v9 = v18;
    v61 = v18;
  }
  for ( i = *(_QWORD **)(a1 + 824); i; i = (_QWORD *)i[1] )
  {
    v20 = (_BYTE *)sub_1E5DD0BDD7C(*i, 58);
    if ( !v20 )
    {
      v20 = (_BYTE *)sub_1E5DD0BDD7C(*i, 59);
      if ( !v20 )
        continue;
    }
    v21 = v20 + 1;
    if ( *v20 != 58 || *v21 )
    {
      for ( j = v20 + 1; ; ++j )
      {
        v23 = *j;
        if ( *j != 32 && v23 != 9 && (unsigned __int8)(v23 - 10) > 3u )
          break;
      }
      if ( v23 || j == v21 )
      {
        v24 = off_1E5DD2F6DB0(*i);
        v25 = (void *)v24;
        if ( !v24 )
          goto LABEL_97;
        v20[v24 - *i] = 58;
        v26 = (LPVOID *)sub_1E5DCFE1EF0((__int64)v9, v24);
        if ( !v26 )
        {
          off_1E5DD2F6DA0(v25);
          goto LABEL_97;
        }
        v9 = v26;
        v61 = v26;
      }
    }
  }
  v27 = (__int64 *)v9;
  if ( v9 )
  {
    do
    {
      v28 = sub_1E5DD0C72A0(*v27, ":");
      sub_1E5DCFE82D0(*v27, (unsigned __int8 *)*v27, v28);
      v29 = (_BYTE *)(v28 + *v27);
      if ( *v29 )
      {
        v30 = v29[1];
        v31 = v29 + 1;
        v32 = v31;
        if ( v30 )
        {
          v33 = v30;
          do
          {
            if ( v33 != 32 )
            {
              v34 = v33;
              if ( v33 != 9 )
                break;
            }
            v34 = *++v31;
            v33 = v34;
          }
          while ( v34 );
          if ( v34 )
          {
            do
            {
              v35 = 0;
              do
              {
                if ( v34 != 32 && v34 != 9 )
                  break;
                v34 = *++v31;
                ++v35;
              }
              while ( v34 );
              v36 = *v31;
              if ( v35 )
              {
                if ( !v36 )
                  break;
                *v32++ = 32;
              }
              else
              {
                *v32++ = v36;
                ++v31;
              }
              v34 = *v31;
            }
            while ( *v31 );
          }
        }
        *v32 = 0;
      }
      v27 = (__int64 *)v27[1];
    }
    while ( v27 );
  }
  v37 = -1;
  do
    ++v37;
  while ( v62[v37] );
  v38 = sub_1E5DD032CA0(a1, (unsigned __int8 *)v62, v37);
  if ( v38 )
  {
    *a6 = v38;
LABEL_51:
    v39 = (_OWORD *)sub_1E5DD0BDD7C(v38, 58);
    if ( !v39 )
    {
      *a6 = 0;
      goto LABEL_97;
    }
    do
    {
      do
      {
        v42 = *((_BYTE *)v39 + 1);
        v39 = (_OWORD *)((char *)v39 + 1);
      }
      while ( v42 == 32 );
    }
    while ( v42 == 9 );
    for ( k = v39; v42; k = (_OWORD *)((char *)k + 1) )
    {
      if ( (unsigned __int8)(v42 - 48) > 9u
        && (unsigned __int8)(v42 - 97) > 0x19u
        && (unsigned __int8)(v42 - 65) > 0x19u )
      {
        break;
      }
      v42 = *((_BYTE *)k + 1);
    }
    if ( (char *)k - (char *)v39 == 16 )
    {
      *(_OWORD *)a3 = *v39;
      *(_BYTE *)(a3 + 16) = 0;
    }
    else
    {
      *(_BYTE *)a3 = 0;
    }
    v41 = 0;
    goto LABEL_67;
  }
  v38 = sub_1E5DD032CA0(a1, "Date", 4);
  *a6 = v38;
  if ( v38 )
    goto LABEL_51;
  v40 = (LPVOID *)sub_1E5DCFE1F60((__int64)v9, (__int64)v64);
  if ( !v40 )
    goto LABEL_97;
  v61 = v40;
  v9 = v40;
  v41 = sub_1E5DCFE99D0((__int64)"%s: %s\r\n", v62, (const char *)a3);
LABEL_67:
  *a6 = v41;
  do
  {
    v44 = 0;
    v45 = (const char **)v9;
    if ( !v9 )
      break;
    do
    {
      v46 = (const char **)v45[1];
      if ( v46 )
      {
        v47 = *v45;
        v48 = *v46;
        v49 = sub_1E5DD0BDD7C(*v45, 58);
        v50 = sub_1E5DD0BDD7C(v48, 58);
        if ( v49 )
        {
          v51 = v49 - (_QWORD)v47;
        }
        else
        {
          v51 = -1;
          do
            ++v51;
          while ( v47[v51] );
        }
        if ( v50 )
        {
          v52 = v50 - (_QWORD)v48;
        }
        else
        {
          v52 = -1;
          do
            ++v52;
          while ( v48[v52] );
        }
        v53 = v52;
        if ( v51 < v52 )
          v53 = v51;
        v54 = sub_1E5DD16BE50(v47, v48, v53);
        if ( v54 )
          v55 = v54;
        else
          v55 = v51 - v52;
        if ( v55 > 0 )
        {
          v44 = 1;
          v56 = *v45;
          *v45 = *v46;
          *v46 = v56;
        }
      }
      v45 = (const char **)v45[1];
    }
    while ( v45 );
    v9 = v61;
  }
  while ( v44 );
  v57 = (__int64 *)v9;
  if ( v9 )
  {
    while ( !(unsigned int)sub_1E5DCFE8500(a8, *v57) && !(unsigned int)sub_1E5DCFE8500(a8, (__int64)"\n") )
    {
      v58 = (_BYTE *)sub_1E5DD0BDD7C(*v57, 58);
      if ( v58 )
        *v58 = 0;
      if ( v57 != (__int64 *)v9 && (unsigned int)sub_1E5DCFE8500(a9, (__int64)";")
        || (unsigned int)sub_1E5DCFE8500(a9, *v57) )
      {
        break;
      }
      v57 = (__int64 *)v57[1];
      if ( !v57 )
        goto LABEL_96;
    }
  }
  else
  {
LABEL_96:
    v60 = 0;
  }
LABEL_97:
  sub_1E5DCFE2000(v9);
  return v60;
}

