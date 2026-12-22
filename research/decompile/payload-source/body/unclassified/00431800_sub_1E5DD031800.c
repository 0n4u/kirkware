// RVA 0x431800  size 426 B  kind function
// class -
// symbol sub_1E5DD031800  category unclassified
// body is Hex-Rays output, unmodified: 00431800.c
// RVA 0x431800  EA 0x1E5DD031800  size 426
// name sub_1E5DD031800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

INT __fastcall sub_1E5DD031800(const CHAR *a1, const CHAR *a2, const ADDRINFOA *a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // r15
  INT result; // eax
  int v8; // r12d
  PADDRINFOA v9; // rsi
  char *ai_canonname; // rax
  __int64 v11; // rbx
  size_t v12; // rbx
  int ai_family; // eax
  size_t v14; // rbp
  size_t ai_addrlen; // rax
  __int64 v16; // rax
  _QWORD *v17; // r14
  void *v18; // rcx
  _QWORD *v19; // rbx
  PADDRINFOA ppResult; // [rsp+68h] [rbp+20h] BYREF

  v5 = nullptr;
  *a4 = 0;
  v6 = nullptr;
  result = getaddrinfo(a1, a2, a3, &ppResult);
  v8 = result;
  if ( result )
    return result;
  v9 = ppResult;
  if ( !ppResult )
  {
LABEL_33:
    v8 = 11001;
    WSASetLastError(11001);
    goto LABEL_34;
  }
  while ( 1 )
  {
    ai_canonname = v9->ai_canonname;
    if ( ai_canonname )
    {
      v11 = -1;
      do
        ++v11;
      while ( ai_canonname[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 0;
    }
    ai_family = v9->ai_family;
    if ( ai_family == 2 )
    {
      v14 = 16;
      goto LABEL_12;
    }
    if ( ai_family == 23 )
      break;
LABEL_23:
    v9 = v9->ai_next;
    if ( !v9 )
      goto LABEL_26;
  }
  v14 = 28;
LABEL_12:
  if ( !v9->ai_addr )
    goto LABEL_23;
  ai_addrlen = v9->ai_addrlen;
  if ( !ai_addrlen || ai_addrlen < v14 )
    goto LABEL_23;
  v16 = off_1E5DD2F6D98(v12 + v14 + 48);
  v17 = (_QWORD *)v16;
  if ( v16 )
  {
    *(_DWORD *)v16 = v9->ai_flags;
    *(_DWORD *)(v16 + 4) = v9->ai_family;
    *(_DWORD *)(v16 + 8) = v9->ai_socktype;
    *(_DWORD *)(v16 + 12) = v9->ai_protocol;
    *(_DWORD *)(v16 + 16) = v14;
    *(_QWORD *)(v16 + 24) = 0;
    *(_QWORD *)(v16 + 40) = 0;
    *(_QWORD *)(v16 + 32) = v16 + 48;
    memmove((void *)(v16 + 48), v9->ai_addr, v14);
    if ( v12 )
    {
      v18 = (void *)(v14 + v17[4]);
      v17[3] = v18;
      memmove(v18, v9->ai_canonname, v12);
    }
    if ( !v5 )
      v5 = v17;
    if ( v6 )
      v6[5] = v17;
    v6 = v17;
    goto LABEL_23;
  }
  v8 = 8;
LABEL_26:
  if ( ppResult )
    freeaddrinfo(ppResult);
  if ( !v8 )
  {
    if ( v5 )
      goto LABEL_34;
    goto LABEL_33;
  }
  if ( v5 )
  {
    do
    {
      v19 = (_QWORD *)v5[5];
      off_1E5DD2F6DA0(v5);
      v5 = v19;
    }
    while ( v19 );
  }
  v5 = nullptr;
LABEL_34:
  *a4 = v5;
  return v8;
}

