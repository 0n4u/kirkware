// RVA 0x4371f0  size 1806 B  kind function
// class -
// symbol sub_1E5DD0371F0  category unclassified
// body is Hex-Rays output, unmodified: 004371f0.c
// RVA 0x4371F0  EA 0x1E5DD0371F0  size 1806
// name sub_1E5DD0371F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0371F0(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        __int64 a4,
        const CHAR *a5,
        __int64 a6,
        __int64 a7,
        size_t *a8)
{
  size_t v12; // rdi
  unsigned int v14; // ebx
  void *v15; // r15
  char *v16; // rdx
  __int64 v17; // rax
  void **v18; // r12
  char *v19; // rdx
  _BYTE *v20; // rbx
  void *v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  void *v28; // rcx
  _BYTE *v29; // rdi
  char *v30; // rax
  char i; // cl
  WCHAR *v32; // rax
  WCHAR *v33; // rdi
  void *v34; // rbx
  __int64 v35; // rcx
  char v36; // dl
  char v37; // cl
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  WCHAR *v41; // rsi
  __int64 v42; // rax
  signed int v43; // edi
  const char *v44; // rax
  _BYTE *v45; // rax
  _BYTE *v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // [rsp+20h] [rbp-E0h]
  _BYTE *v49; // [rsp+38h] [rbp-C8h]
  char *v50; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v51; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+70h] [rbp-90h] BYREF
  int v53; // [rsp+74h] [rbp-8Ch]
  int *v54; // [rsp+78h] [rbp-88h]
  _BYTE *v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  LPCCH lpMultiByteStr; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  _DWORD v59[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v60; // [rsp+A8h] [rbp-58h]
  _DWORD v61[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *v62; // [rsp+B8h] [rbp-48h]
  char v63[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-38h] BYREF
  char v65[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-28h]
  size_t *v67; // [rsp+E0h] [rbp-20h]
  _BYTE v68[16]; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+F8h] [rbp-8h]
  int v70; // [rsp+100h] [rbp+0h]
  _BYTE v71[24]; // [rsp+118h] [rbp+18h] BYREF
  int v72; // [rsp+130h] [rbp+30h] BYREF
  int v73; // [rsp+134h] [rbp+34h]
  char *v74; // [rsp+138h] [rbp+38h]
  int v75; // [rsp+140h] [rbp+40h]
  int v76; // [rsp+144h] [rbp+44h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  int v78; // [rsp+150h] [rbp+50h]
  int v79; // [rsp+154h] [rbp+54h]
  LPCCH v80; // [rsp+158h] [rbp+58h]
  int v81; // [rsp+160h] [rbp+60h]
  int v82; // [rsp+164h] [rbp+64h]
  __int64 v83; // [rsp+168h] [rbp+68h]
  unsigned int v84; // [rsp+170h] [rbp+70h]
  int v85; // [rsp+174h] [rbp+74h]
  void *v86; // [rsp+178h] [rbp+78h]
  CHAR v87[256]; // [rsp+180h] [rbp+80h] BYREF
  CHAR MultiByteStr[1024]; // [rsp+280h] [rbp+180h] BYREF

  lpMultiByteStr = a5;
  v66 = a7;
  v12 = 0;
  v67 = a8;
  v55 = a2;
  v58 = a1;
  v51 = a3;
  if ( (*(unsigned int (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"WDigest", &v64) )
  {
    sub_1E5DCFE90A0(a1, "SSPI: could not get auth info");
    return 94;
  }
  v14 = *(_DWORD *)(v64 + 8);
  v56 = v14;
  (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
  v15 = (void *)off_1E5DD2F6D98(v14);
  if ( !v15 )
    return 27;
  v16 = *(char **)(a6 + 24);
  if ( a2 )
  {
    if ( !v16 )
      goto LABEL_18;
  }
  else if ( v16 )
  {
    goto LABEL_18;
  }
  v17 = *(_QWORD *)(a6 + 32);
  if ( a3 )
  {
    if ( !v17 )
      goto LABEL_18;
  }
  else if ( v17 )
  {
    goto LABEL_18;
  }
  if ( !a2 || !v16 || !(unsigned int)sub_1E5DCFE8330(a2, v16) )
  {
    v18 = (void **)(a6 + 32);
    if ( !v51
      || (v19 = *(char **)(a6 + 32), v18 = (void **)(a6 + 32), !v19)
      || (v18 = (void **)(a6 + 32), !(unsigned int)sub_1E5DCFE8330(v51, v19)) )
    {
      v20 = nullptr;
      goto LABEL_23;
    }
  }
LABEL_18:
  if ( *(_QWORD *)(a6 + 16) )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    off_1E5DD2F6DA0(*(LPVOID *)(a6 + 16));
    v20 = nullptr;
    *(_QWORD *)(a6 + 16) = 0;
  }
  else
  {
    v20 = nullptr;
  }
  off_1E5DD2F6DA0(*(LPVOID *)(a6 + 24));
  v21 = *(void **)(a6 + 32);
  v18 = (void **)(a6 + 32);
  *(_QWORD *)(a6 + 24) = 0;
  off_1E5DD2F6DA0(v21);
  *(_QWORD *)(a6 + 32) = 0;
LABEL_23:
  v22 = -1;
  if ( *(_QWORD *)(a6 + 16) )
  {
    v52 = 0;
    v54 = &v72;
    v23 = -1;
    v53 = 5;
    v73 = 2;
    v74 = nullptr;
    v72 = 0;
    v76 = 3;
    v77 = a4;
    do
      ++v23;
    while ( *(_BYTE *)(v23 + a4) );
    v75 = sub_1E5DCFE84E0(v23);
    v24 = -1;
    v80 = lpMultiByteStr;
    v79 = 3;
    do
      ++v24;
    while ( lpMultiByteStr[v24] );
    v78 = sub_1E5DCFE84E0(v24);
    v82 = 3;
    v83 = 0;
    v81 = 0;
    v85 = 9;
    v86 = v15;
    v25 = sub_1E5DCFE84E0(v56);
    v26 = *(_QWORD *)(a6 + 16);
    v84 = v25;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, _QWORD))(qword_1E5DD3E4128 + 112))(v26, 0, &v52, 0);
    if ( v27 )
    {
      sub_1E5DCFE9190(v58, "digest_sspi: MakeSignature failed, error 0x%08lx", v27);
      (*(void (__fastcall **)(_QWORD))(qword_1E5DD3E4128 + 72))(*(_QWORD *)(a6 + 16));
      off_1E5DD2F6DA0(*(LPVOID *)(a6 + 16));
      *(_QWORD *)(a6 + 16) = 0;
    }
    else
    {
      v12 = v84;
    }
  }
  if ( *(_QWORD *)(a6 + 16) )
    goto LABEL_79;
  off_1E5DD2F6DA0(*(LPVOID *)(a6 + 24));
  v28 = *v18;
  *(_QWORD *)(a6 + 24) = 0;
  off_1E5DD2F6DA0(v28);
  v29 = v55;
  *v18 = nullptr;
  if ( v29 )
  {
    if ( *v29 )
    {
      if ( (unsigned int)sub_1E5DD037ED0(v29, v51, v68) )
        goto LABEL_56;
      v30 = *(char **)a6;
      v50 = *(char **)a6;
      if ( !lpMem || !v70 )
      {
        while ( 1 )
        {
          for ( i = *v30; *v30; i = *v30 )
          {
            if ( i != 32 && i != 9 )
              break;
            v50 = ++v30;
          }
          if ( !(unsigned __int8)sub_1E5DD042C00(v30, v87, MultiByteStr, &v50) )
            break;
          if ( sub_1E5DCFE83B0(v87, "realm") )
          {
            v32 = sub_1E5DCFE7D20(MultiByteStr);
            v33 = v32;
            if ( !v32 )
              goto LABEL_56;
            v34 = off_1E5DD2F6DC0(v32);
            if ( !v34 )
            {
              sub_1E5DD0C58E0(v33);
              goto LABEL_56;
            }
            off_1E5DD2F6DA0(lpMem);
            v35 = -1;
            lpMem = v34;
            do
              ++v35;
            while ( *((_WORD *)v34 + v35) );
            v70 = sub_1E5DCFE84E0(v35);
            sub_1E5DD0C58E0(v33);
          }
          v30 = v50;
          v36 = *v50;
          if ( *v50 )
          {
            v37 = *v50;
            do
            {
              if ( v37 != 32 )
              {
                v36 = v37;
                if ( v37 != 9 )
                  break;
              }
              v50 = ++v30;
              v36 = *v30;
              v37 = *v30;
            }
            while ( *v30 );
          }
          if ( v36 == 44 )
            v50 = ++v30;
        }
        v29 = v55;
      }
      v20 = v68;
    }
    v38 = off_1E5DD2F6DB0(v29);
    *(_QWORD *)(a6 + 24) = v38;
    if ( v38 )
      goto LABEL_61;
LABEL_56:
    off_1E5DD2F6DA0(v15);
    return 27;
  }
  v20 = nullptr;
LABEL_61:
  if ( v51 )
  {
    v39 = off_1E5DD2F6DB0(v51);
    *v18 = (void *)v39;
    if ( !v39 )
    {
      off_1E5DD2F6DA0(v15);
      off_1E5DD2F6DA0(*(LPVOID *)(a6 + 24));
      *(_QWORD *)(a6 + 24) = 0;
      return 27;
    }
  }
  v49 = v71;
  HIDWORD(v48) = HIDWORD(v20);
  if ( (*(unsigned int (__fastcall **)(_QWORD, const wchar_t *, __int64))(qword_1E5DD3E4128 + 24))(0, L"WDigest", 2) )
  {
    sub_1E5DD038050(v20);
    off_1E5DD2F6DA0(v15);
    return 67;
  }
  v40 = *(_QWORD *)(a6 + 8);
  v54 = &v72;
  v74 = *(char **)a6;
  v52 = 0;
  v53 = 3;
  v73 = 2;
  v72 = sub_1E5DCFE84E0(v40);
  v76 = 3;
  v77 = a4;
  do
    ++v22;
  while ( *(_BYTE *)(v22 + a4) );
  v75 = sub_1E5DCFE84E0(v22);
  v60 = v61;
  v79 = 3;
  v80 = nullptr;
  v78 = 0;
  v59[0] = 0;
  v59[1] = 1;
  v61[1] = 2;
  v62 = v15;
  v61[0] = sub_1E5DCFE84E0(v56);
  v41 = sub_1E5DCFE7D20(lpMultiByteStr);
  if ( !v41 )
  {
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 32))(v71);
    sub_1E5DD038050(v20);
    goto LABEL_56;
  }
  v42 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a6 + 16) = v42;
  if ( !v42 )
    return 27;
  LODWORD(v49) = 0;
  LODWORD(v48) = 0;
  v43 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, WCHAR *, __int64, __int64, _QWORD, int *, _BYTE *, __int64, _DWORD *, char *, char *))(qword_1E5DD3E4128 + 48))(
          v71,
          0,
          v41,
          0x1000000,
          v48,
          0,
          &v52,
          v49,
          v42,
          v59,
          v63,
          v65);
  sub_1E5DD0C58E0(v41);
  if ( (unsigned int)(v43 - 590611) <= 1 )
  {
    (*(void (__fastcall **)(_BYTE *, _DWORD *))(qword_1E5DD3E4128 + 64))(v71, v59);
  }
  else if ( v43 && v43 != 590610 )
  {
    (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 32))(v71);
    sub_1E5DD038050(v20);
    off_1E5DD2F6DA0(v15);
    off_1E5DD2F6DA0(*(LPVOID *)(a6 + 16));
    *(_QWORD *)(a6 + 16) = 0;
    if ( v43 == -2146893056 )
      return 27;
    v44 = sub_1E5DD011F70(v43, v87, 256);
    sub_1E5DCFE9190(v58, "schannel: InitializeSecurityContext failed: %s", v44);
    return 94;
  }
  v12 = v61[0];
  (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 32))(v71);
  sub_1E5DD038050(v20);
LABEL_79:
  v45 = (_BYTE *)off_1E5DD2F6D98(v12 + 1);
  v46 = v45;
  if ( !v45 )
    goto LABEL_56;
  memmove(v45, v15, v12);
  v47 = (_QWORD *)v66;
  v46[v12] = 0;
  *v47 = v46;
  *v67 = v12;
  off_1E5DD2F6DA0(v15);
  return 0;
}

