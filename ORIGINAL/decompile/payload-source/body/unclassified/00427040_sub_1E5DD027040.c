// RVA 0x427040  size 1331 B  kind function
// class -
// symbol sub_1E5DD027040  category unclassified
// body is Hex-Rays output, unmodified: 00427040.c
// RVA 0x427040  EA 0x1E5DD027040  size 1331
// name sub_1E5DD027040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027040(__int64 a1, __int64 a2, int a3)
{
  bool v3; // r12
  char v4; // r15
  int v5; // edi
  int v8; // eax
  __int64 v9; // rax
  void *v10; // rbp
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // esi
  const char *v15; // rax
  void *v17; // rax
  int v18; // eax
  int v19; // edi
  int v20; // edi
  int v21; // r8d
  unsigned __int8 **v22; // rax
  void *v23; // rcx
  char v24; // al
  const char *v25; // r8
  bool v26; // zf
  LPVOID v27; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v28[8]; // [rsp+28h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  lpMem = nullptr;
  v5 = a3;
  if ( a3 != 1 )
  {
    ++*(_DWORD *)(a1 + 3256);
    if ( a3 == 3 )
    {
      v8 = *(_DWORD *)(a1 + 552);
      if ( v8 == -1 || *(_DWORD *)(a1 + 3252) < v8 )
      {
        ++*(_DWORD *)(a1 + 3252);
        if ( *(_BYTE *)(a1 + 2647) )
        {
          v27 = nullptr;
          if ( *(_BYTE *)(a1 + 4967) )
          {
            off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4552));
            *(_QWORD *)(a1 + 4552) = 0;
            *(_BYTE *)(a1 + 4967) = 0;
          }
          v9 = sub_1E5DD02EFF0();
          v10 = (void *)v9;
          if ( !v9 )
            return 27;
          v11 = sub_1E5DD02F9E0(v9, 0, *(_QWORD *)(a1 + 4544));
          if ( !v11 )
          {
            v11 = sub_1E5DD02F9E0(v10, 9, 0);
            if ( !v11 )
            {
              v11 = sub_1E5DD02F9E0(v10, 2, 0);
              if ( !v11 )
              {
                v11 = sub_1E5DD02F9E0(v10, 3, 0);
                if ( !v11 )
                  v11 = sub_1E5DD02F1A0(v10, 0, &v27, 0);
              }
            }
          }
          sub_1E5DD02F000(v10);
          if ( v11 || !v27 )
            return 27;
          *(_QWORD *)(a1 + 4552) = v27;
          *(_BYTE *)(a1 + 4967) = 1;
        }
      }
      else
      {
        v4 = 1;
        v5 = 1;
      }
    }
    else if ( a3 == 2 )
    {
      goto LABEL_22;
    }
  }
  v12 = *(_DWORD *)(a1 + 328);
  if ( v12 != 401 && v12 != 407 )
    v3 = sub_1E5DD02EF20(a2, 0, 0, 0) != 0;
LABEL_22:
  v13 = sub_1E5DD02F9E0(*(_QWORD *)(a1 + 4472), 0, a2);
  v14 = v13;
  if ( !v13 )
  {
    v18 = sub_1E5DD02F1A0(*(_QWORD *)(a1 + 4472), 0, &lpMem, 0);
    if ( v18 )
      return sub_1E5DCFF37A0(v18);
    if ( *(_BYTE *)(a1 + 2644) )
    {
      if ( v5 != 1 )
        goto LABEL_44;
    }
    else if ( v5 != 1 )
    {
      if ( *(_WORD *)(a1 + 2604) && *(_BYTE *)(a1 + 4956) )
      {
        v19 = *(unsigned __int16 *)(a1 + 2604);
      }
      else
      {
        v20 = sub_1E5DD02F1A0(*(_QWORD *)(a1 + 4472), 6, v28, 1);
        if ( v20 )
          goto LABEL_35;
        v19 = sub_1E5DD0D3494(v28[0]);
        off_1E5DD2F6DA0(v28[0]);
      }
      v21 = *(_DWORD *)(a1 + 5168);
      if ( v19 != v21 )
      {
        sub_1E5DCFE9190(a1, "Clear auth, redirects to port from %u to %u", v21, v19);
LABEL_43:
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4904));
        v23 = *(void **)(a1 + 4912);
        *(_QWORD *)(a1 + 4904) = 0;
        off_1E5DD2F6DA0(v23);
        *(_QWORD *)(a1 + 4912) = 0;
        goto LABEL_44;
      }
      v20 = sub_1E5DD02F1A0(*(_QWORD *)(a1 + 4472), 1, &v27, 0);
      if ( !v20 )
      {
        v22 = sub_1E5DCFF3000((unsigned __int8 *)v27);
        if ( v22 && *((_DWORD *)v22 + 37) != *(_DWORD *)(a1 + 5184) )
        {
          sub_1E5DCFE9190(
            a1,
            "Clear auth, redirects scheme from %s to %s",
            *(const char **)(a1 + 5176),
            (const char *)v27);
          off_1E5DD2F6DA0(v27);
          goto LABEL_43;
        }
        off_1E5DD2F6DA0(v27);
LABEL_44:
        if ( v3 )
          *(_BYTE *)(a1 + 4956) = 0;
        if ( *(_BYTE *)(a1 + 4966) )
        {
          off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
          *(_QWORD *)(a1 + 4544) = 0;
        }
        *(_QWORD *)(a1 + 4544) = lpMem;
        *(_BYTE *)(a1 + 4966) = 1;
        sub_1E5DCFFEBE0(a1 + 256, a1);
        sub_1E5DCFE9190(a1, "Issue another request to this URL: '%s'", *(const char **)(a1 + 4544));
        if ( *(_DWORD *)(a1 + 4984) == 301 )
        {
          if ( (unsigned __int8)(*(_BYTE *)(a1 + 4946) - 1) <= 2u )
          {
            v26 = (*(_BYTE *)(a1 + 2613) & 1) == 0;
LABEL_66:
            if ( v26 )
            {
              sub_1E5DCFE9190(a1, "Switch from POST to GET");
              *(_BYTE *)(a1 + 4946) = 0;
              sub_1E5DCFE77F0(a1, 0);
            }
          }
        }
        else
        {
          if ( *(_DWORD *)(a1 + 4984) != 302 )
          {
            if ( *(_DWORD *)(a1 + 4984) == 303 )
            {
              v24 = *(_BYTE *)(a1 + 4946);
              if ( v24 )
              {
                if ( (unsigned __int8)(v24 - 1) > 2u || (*(_BYTE *)(a1 + 2613) & 4) == 0 )
                {
                  v26 = *(_BYTE *)(a1 + 490) == 0;
                  v25 = "GET";
                  *(_BYTE *)(a1 + 4946) = 0;
                  if ( !v26 )
                    v25 = "HEAD";
                  sub_1E5DCFE9190(a1, "Switch to %s", v25);
                }
              }
            }
            goto LABEL_68;
          }
          if ( (unsigned __int8)(*(_BYTE *)(a1 + 4946) - 1) <= 2u )
          {
            v26 = (*(_BYTE *)(a1 + 2613) & 2) == 0;
            goto LABEL_66;
          }
        }
LABEL_68:
        sub_1E5DD007230((__int128 *)v28, a1, 11);
        sub_1E5DD007080(a1);
        return 0;
      }
LABEL_35:
      off_1E5DD2F6DA0(lpMem);
      return sub_1E5DCFF37A0(v20);
    }
    v17 = lpMem;
    goto LABEL_60;
  }
  if ( v5 != 1 )
  {
    v15 = sub_1E5DD012D50(v13);
    sub_1E5DCFE90A0(a1, "The redirect target URL could not be parsed: %s", v15);
    return sub_1E5DCFF37A0(v14);
  }
  v17 = (void *)off_1E5DD2F6DB0(a2);
  lpMem = v17;
  if ( !v17 )
    return 27;
LABEL_60:
  *(_QWORD *)(a1 + 5048) = v17;
  if ( v4 )
  {
    sub_1E5DCFE90A0(a1, "Maximum (%ld) redirects followed", *(_DWORD *)(a1 + 552));
    return 47;
  }
  return 0;
}

