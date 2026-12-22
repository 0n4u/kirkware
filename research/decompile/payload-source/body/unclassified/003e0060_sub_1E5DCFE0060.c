// RVA 0x3e0060  size 1456 B  kind function
// class -
// symbol sub_1E5DCFE0060  category unclassified
// body is Hex-Rays output, unmodified: 003e0060.c
// RVA 0x3E0060  EA 0x1E5DCFE0060  size 1456
// name sub_1E5DCFE0060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0060(__int64 a1, __int64 a2, char *a3, const char *a4, unsigned int a5)
{
  _BYTE *v5; // r13
  unsigned int v6; // ebp
  bool v9; // zf
  char *i; // rbx
  _QWORD *v11; // rsi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r15
  _QWORD *v15; // rsi
  const char *v16; // r15
  _BYTE *j; // rbx
  __int64 v18; // rax
  const char *v19; // rbx
  __int64 v20; // rdx
  void *v21; // rbx
  _BYTE *v22; // rsi
  __int64 v23; // rdx
  _BYTE *v24; // r10
  _BYTE *v25; // r8
  const char *v26; // rdx
  _BYTE *v27; // rcx
  _BYTE *v28; // rax
  const char *v29; // r9
  _BYTE *v30; // rax
  __int64 result; // rax
  _QWORD *v32; // rsi
  _BYTE *k; // rbx
  __int64 v34; // rax
  const char **v35; // r8
  const char *v36; // r8
  char v37; // al
  __int64 v38; // rbx
  const char *v39; // rdi
  __int64 v41; // [rsp+B0h] [rbp+18h]

  v41 = 0;
  v5 = nullptr;
  v6 = 0;
  sub_1E5DCFE2000(*(LPVOID *)(a2 + 72));
  v9 = *(_DWORD *)(a2 + 120) == 1;
  *(_QWORD *)(a2 + 72) = 0;
  if ( v9 )
  {
    *(_DWORD *)(a2 + 120) = 1;
    *(_QWORD *)(a2 + 128) = 0;
    *(_QWORD *)(a2 + 136) = 0;
  }
  i = *(char **)(a2 + 88);
  if ( i )
    goto LABEL_21;
  v11 = *(_QWORD **)(a2 + 80);
  i = nullptr;
  do
  {
    if ( !v11 )
      break;
    i = nullptr;
    if ( (unsigned int)sub_1E5DCFE8420(*v11, "Content-Type", 12) )
    {
      v12 = *v11;
      if ( *(_BYTE *)(*v11 + 12LL) == 58 )
      {
        for ( i = (char *)(v12 + 13); *i == 32; ++i )
          ;
      }
    }
    v11 = (_QWORD *)v11[1];
  }
  while ( !i );
  if ( i )
  {
LABEL_21:
    a3 = i;
  }
  else if ( !a3 )
  {
    v13 = *(_DWORD *)(a2 + 16);
    if ( v13 == 2 )
    {
      a3 = sub_1E5DCFDFF40(*(_QWORD *)(a2 + 96));
      if ( !a3 )
      {
        a3 = sub_1E5DCFDFF40(*(_QWORD *)(a2 + 24));
        if ( !a3 )
        {
          if ( *(_QWORD *)(a2 + 96) )
            a3 = "application/octet-stream";
        }
      }
    }
    else if ( v13 == 4 )
    {
      a3 = "multipart/mixed";
    }
    else
    {
      a3 = sub_1E5DCFDFF40(*(_QWORD *)(a2 + 96));
    }
  }
  if ( *(_DWORD *)(a2 + 16) == 4 )
  {
    v14 = *(_QWORD *)(a2 + 56);
    v41 = v14;
    v5 = (_BYTE *)(v14 + 24);
    if ( !v14 )
      v5 = nullptr;
  }
  else if ( a3 && !i && (unsigned int)sub_1E5DCFE8420(a3, "text/plain", 10) )
  {
    switch ( a3[10] )
    {
      case 0:
      case 9:
      case 10:
      case 13:
      case 32:
      case 59:
        if ( !a5 || !*(_QWORD *)(a2 + 96) )
          a3 = nullptr;
        break;
      default:
        break;
    }
  }
  v15 = *(_QWORD **)(a2 + 80);
  while ( 1 )
  {
    v16 = byte_1E5DD243C45;
    if ( !v15 )
      break;
    j = nullptr;
    if ( (unsigned int)sub_1E5DCFE8420(*v15, "Content-Disposition", 19) )
    {
      v18 = *v15;
      if ( *(_BYTE *)(*v15 + 19LL) == 58 )
      {
        for ( j = (_BYTE *)(v18 + 20); *j == 32; ++j )
          ;
      }
    }
    v15 = (_QWORD *)v15[1];
    if ( j )
      goto LABEL_70;
  }
  v19 = a4;
  if ( a4 )
  {
LABEL_47:
    if ( (!(unsigned int)sub_1E5DCFE83B0(v19) || *(_QWORD *)(a2 + 104) || *(_QWORD *)(a2 + 96)) && v19 )
    {
      v20 = *(_QWORD *)(a2 + 104);
      v21 = nullptr;
      v22 = nullptr;
      if ( v20 )
      {
        v21 = (void *)sub_1E5DCFE0FE0(a1, v20, a5);
        if ( !v21 )
        {
          v6 = 27;
          off_1E5DD2F6DA0(nullptr);
          off_1E5DD2F6DA0(nullptr);
          return v6;
        }
      }
      v23 = *(_QWORD *)(a2 + 96);
      if ( v23 )
      {
        v22 = (_BYTE *)sub_1E5DCFE0FE0(a1, v23, a5);
        if ( !v22 )
        {
          v6 = 27;
          off_1E5DD2F6DA0(v21);
          off_1E5DD2F6DA0(nullptr);
          return v6;
        }
      }
      v24 = byte_1E5DD243C45;
      if ( v22 )
        v24 = &unk_1E5DD26BFDC;
      v25 = byte_1E5DD243C45;
      if ( v22 )
        v25 = v22;
      v26 = byte_1E5DD243C45;
      if ( v22 )
        v26 = "; filename=\"";
      v27 = byte_1E5DD243C45;
      if ( v21 )
        v27 = &unk_1E5DD26BFDC;
      v28 = byte_1E5DD243C45;
      if ( v21 )
        v28 = v21;
      v29 = byte_1E5DD243C45;
      if ( v21 )
        v29 = "; name=\"";
      v6 = sub_1E5DCFDFE10(
             (__int64 *)(a2 + 72),
             (__int64)"Content-Disposition: %s%s%s%s%s%s%s",
             a4,
             v29,
             v28,
             v27,
             v26,
             v25,
             v24);
      off_1E5DD2F6DA0(v21);
      off_1E5DD2F6DA0(v22);
      if ( v6 )
        return v6;
    }
LABEL_70:
    if ( !a3 )
      goto LABEL_74;
    goto LABEL_71;
  }
  if ( *(_QWORD *)(a2 + 96) || *(_QWORD *)(a2 + 104) )
    goto LABEL_46;
  if ( !a3 )
    goto LABEL_74;
  if ( !(unsigned int)sub_1E5DCFE8420(a3, "multipart/", 10) )
  {
LABEL_46:
    v19 = "attachment";
    a4 = "attachment";
    goto LABEL_47;
  }
LABEL_71:
  v30 = byte_1E5DD243C45;
  if ( v5 )
  {
    v16 = "; boundary=";
    v30 = v5;
  }
  result = sub_1E5DCFDFE10((__int64 *)(a2 + 72), (__int64)"Content-Type: %s%s%s", a3, v16, v30);
  v6 = result;
  if ( (_DWORD)result )
    return result;
LABEL_74:
  v32 = *(_QWORD **)(a2 + 80);
  while ( v32 )
  {
    k = nullptr;
    if ( (unsigned int)sub_1E5DCFE8420(*v32, "Content-Transfer-Encoding", 25) )
    {
      v34 = *v32;
      if ( *(_BYTE *)(*v32 + 25LL) == 58 )
      {
        for ( k = (_BYTE *)(v34 + 26); *k == 32; ++k )
          ;
      }
    }
    v32 = (_QWORD *)v32[1];
    if ( k )
      goto LABEL_90;
  }
  v35 = *(const char ***)(a2 + 144);
  if ( v35 )
  {
    v36 = *v35;
    if ( v36 )
    {
LABEL_89:
      result = sub_1E5DCFDFE10((__int64 *)(a2 + 72), (__int64)"Content-Transfer-Encoding: %s", v36);
      v6 = result;
      if ( (_DWORD)result )
        return result;
    }
  }
  else if ( a3 && !a5 && *(_DWORD *)(a2 + 16) != 4 )
  {
    v36 = "8bit";
    goto LABEL_89;
  }
LABEL_90:
  if ( *(_DWORD *)(a2 + 120) == 1 )
  {
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 72);
    *(_DWORD *)(a2 + 120) = 1;
    *(_QWORD *)(a2 + 136) = 0;
  }
  if ( *(_DWORD *)(a2 + 16) != 4 || !v41 )
    return v6;
  if ( a3 && (unsigned int)sub_1E5DCFE8420(a3, "multipart/form-data", 19) )
  {
    switch ( a3[19] )
    {
      case 0:
      case 9:
      case 10:
      case 13:
      case 32:
      case 59:
        v37 = 1;
        break;
      default:
        goto LABEL_98;
    }
  }
  else
  {
LABEL_98:
    v37 = 0;
  }
  v38 = *(_QWORD *)(v41 + 8);
  v39 = "form-data";
  if ( !v37 )
    LODWORD(v39) = 0;
  if ( !v38 )
    return v6;
  while ( 1 )
  {
    result = sub_1E5DCFE0060(a1, v38, 0, (_DWORD)v39, a5);
    v6 = result;
    if ( (_DWORD)result )
      break;
    v38 = *(_QWORD *)(v38 + 8);
    if ( !v38 )
      return v6;
  }
  return result;
}

