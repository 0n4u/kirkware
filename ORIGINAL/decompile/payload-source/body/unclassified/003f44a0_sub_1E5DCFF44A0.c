// RVA 0x3f44a0  size 1121 B  kind function
// class -
// symbol sub_1E5DCFF44A0  category unclassified
// body is Hex-Rays output, unmodified: 003f44a0.c
// RVA 0x3F44A0  EA 0x1E5DCFF44A0  size 1121
// name sub_1E5DCFF44A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF44A0(_QWORD *a1, __int64 a2)
{
  _BYTE *v2; // rdi
  _BYTE *v3; // rbp
  char *v4; // r15
  unsigned int v5; // esi
  _BYTE *v8; // rax
  _BYTE *v9; // rsi
  _BYTE *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  const char *v15; // r12
  CHAR *v16; // r12
  _BYTE *v17; // r14
  char v18; // al
  unsigned int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // al
  __int64 v23; // rax
  void *v24; // rcx
  CHAR Name[24]; // [rsp+28h] [rbp-50h] BYREF

  v2 = nullptr;
  v3 = nullptr;
  v4 = nullptr;
  v5 = 0;
  if ( *(_BYTE *)(a2 + 954) )
  {
    v8 = (_BYTE *)a1[616];
    v9 = byte_1E5DD243C45;
    v10 = byte_1E5DD243C45;
    if ( v8 )
      v10 = v8;
    if ( a1[617] )
      v9 = (_BYTE *)a1[617];
    v11 = off_1E5DD2F6DB0(v10);
    *(_QWORD *)(a2 + 264) = v11;
    if ( !v11 )
      goto LABEL_12;
    v12 = off_1E5DD2F6DB0(v9);
    *(_QWORD *)(a2 + 272) = v12;
    if ( !v12 )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a2 + 264));
      *(_QWORD *)(a2 + 264) = 0;
      v5 = 27;
      goto LABEL_64;
    }
    v5 = 0;
  }
  v13 = a1[262];
  if ( v13 && (v2 = (_BYTE *)off_1E5DD2F6DB0(v13)) == nullptr
    || (v14 = a1[263]) != 0 && (v3 = (_BYTE *)off_1E5DD2F6DB0(v14)) == nullptr )
  {
    sub_1E5DCFE90A0((__int64)a1, "memory shortage");
LABEL_12:
    v5 = 27;
    goto LABEL_64;
  }
  if ( !a1[274] )
  {
    v15 = "no_proxy";
    v4 = (char *)sub_1E5DD010A30("no_proxy");
    if ( v4 || (v15 = "NO_PROXY", (v4 = (char *)sub_1E5DD010A30("NO_PROXY")) != nullptr) )
      sub_1E5DCFE9190((__int64)a1, "Uses proxy env variable %s == '%s'", v15, v4);
  }
  if ( (unsigned __int8)sub_1E5DD0344C0(*(PCSTR *)(a2 + 104)) )
  {
    off_1E5DD2F6DA0(v2);
    v2 = nullptr;
    off_1E5DD2F6DA0(v3);
    v3 = nullptr;
    off_1E5DD2F6DA0(v4);
LABEL_41:
    v17 = (_BYTE *)(a2 + 952);
    *(_BYTE *)(a2 + 952) = 0;
    goto LABEL_42;
  }
  if ( !v2 && !v3 )
  {
    v16 = Name;
    sub_1E5DCFE9AA0(Name, 20, "%s_proxy", **(const char ***)(a2 + 992));
    v2 = (_BYTE *)sub_1E5DD010A30(Name);
    if ( v2 )
      goto LABEL_29;
    if ( !sub_1E5DCFE83B0("http_proxy", Name) )
    {
      sub_1E5DCFE8300((__int64)Name, (unsigned __int8 *)Name, 20);
      v2 = (_BYTE *)sub_1E5DD010A30(Name);
      if ( v2 )
        goto LABEL_29;
    }
    v16 = (CHAR *)"all_proxy";
    v2 = (_BYTE *)sub_1E5DD010A30("all_proxy");
    if ( v2 || (v16 = (CHAR *)"ALL_PROXY", (v2 = (_BYTE *)sub_1E5DD010A30("ALL_PROXY")) != nullptr) )
LABEL_29:
      sub_1E5DCFE9190((__int64)a1, "Uses proxy env variable %s == '%s'", v16, v2);
  }
  off_1E5DD2F6DA0(v4);
  if ( v2 && (*(_QWORD *)(a2 + 1968) || !*v2 || (*(_BYTE *)(*(_QWORD *)(a2 + 992) + 156LL) & 0x10) != 0) )
  {
    off_1E5DD2F6DA0(v2);
    v2 = nullptr;
  }
  if ( v3 && (!*v3 || (*(_BYTE *)(*(_QWORD *)(a2 + 992) + 156LL) & 0x10) != 0) )
  {
    off_1E5DD2F6DA0(v3);
    v3 = nullptr;
  }
  if ( !v2 && !v3 )
    goto LABEL_41;
  v19 = *(unsigned __int8 *)(a2 + 260);
  if ( !v2 || (v5 = sub_1E5DCFF5310(a1, a2, v2, *(unsigned __int8 *)(a2 + 260)), off_1E5DD2F6DA0(v2), v2 = nullptr, !v5) )
  {
    if ( !v3 || (v5 = sub_1E5DCFF5310(a1, a2, v3, v19), off_1E5DD2F6DA0(v3), v3 = nullptr, !v5) )
    {
      v20 = *(_QWORD *)(a2 + 224);
      if ( v20 )
      {
        v21 = *(_QWORD *)(a2 + 992);
        if ( (*(_BYTE *)(v21 + 148) & 3) == 0 )
        {
          if ( (*(_DWORD *)(v21 + 156) & 0x800) != 0 && !*(_BYTE *)(a2 + 955) )
          {
            *(_QWORD *)(a2 + 992) = &off_1E5DD1BA750;
            v22 = 1;
            goto LABEL_58;
          }
          *(_BYTE *)(a2 + 955) = 1;
        }
        v22 = 1;
      }
      else
      {
        *(_BYTE *)(a2 + 955) = 0;
        v22 = 0;
      }
LABEL_58:
      v17 = (_BYTE *)(a2 + 952);
      *(_BYTE *)(a2 + 952) = v22;
      if ( *(_QWORD *)(a2 + 168) )
      {
        if ( !v20 && !*(_QWORD *)(a2 + 208) )
        {
          v23 = *(_QWORD *)(a2 + 264);
          *(_QWORD *)(a2 + 264) = 0;
          v24 = *(void **)(a2 + 216);
          *(_QWORD *)(a2 + 208) = v23;
          off_1E5DD2F6DA0(v24);
          *(_QWORD *)(a2 + 216) = *(_QWORD *)(a2 + 272);
          *(_QWORD *)(a2 + 272) = 0;
        }
        *(_BYTE *)(a2 + 953) = 1;
        v18 = 1;
        goto LABEL_43;
      }
LABEL_42:
      v18 = 0;
      *(_BYTE *)(a2 + 953) = 0;
LABEL_43:
      if ( *v17 || v18 )
      {
        *(_BYTE *)(a2 + 956) = 1;
      }
      else
      {
        *(_BYTE *)(a2 + 956) = 0;
        *(_DWORD *)(a2 + 953) = 0;
        *v17 = 0;
        *(_BYTE *)(a2 + 260) = 0;
      }
    }
  }
LABEL_64:
  off_1E5DD2F6DA0(v3);
  off_1E5DD2F6DA0(v2);
  return v5;
}

