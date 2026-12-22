// RVA 0x4162b0  size 831 B  kind function
// class -
// symbol sub_1E5DD0162B0  category unclassified
// body is Hex-Rays output, unmodified: 004162b0.c
// RVA 0x4162B0  EA 0x1E5DD0162B0  size 831
// name sub_1E5DD0162B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0162B0(__int64 a1, _BYTE *a2)
{
  char *v3; // r14
  const char *v4; // rbx
  const char *v5; // rsi
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  char v9; // dl
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  const char *v13; // rdi
  const char *v14; // rax
  _BYTE *v15; // rax
  const char *v16; // rax
  __int64 v17; // rax
  const char *v18; // rdi
  const char *v19; // rax
  const char *v20; // rax
  _BYTE *v21; // rax
  const char *v22; // rax
  LPVOID lpMem; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 1;
  v3 = nullptr;
  v4 = nullptr;
  v5 = nullptr;
  result = sub_1E5DCFE5F00(*(unsigned __int8 **)(a1 + 4528), 0, &lpMem, nullptr, 3);
  v7 = result;
  if ( !(_DWORD)result )
  {
    if ( sub_1E5DCFE8420(lpMem, "/MATCH:", 7) || sub_1E5DCFE8420(lpMem, "/M:", 3) || sub_1E5DCFE8420(lpMem, "/FIND:", 6) )
    {
      v17 = sub_1E5DD0BDD7C(lpMem, 58);
      if ( !v17 )
        goto LABEL_36;
      v18 = (const char *)(v17 + 1);
      v19 = (const char *)sub_1E5DD0BDD7C(v17 + 1, 58);
      v4 = v19;
      if ( v19 )
      {
        v4 = v19 + 1;
        *v19 = 0;
        v20 = (const char *)sub_1E5DD0BDD7C(v19 + 1, 58);
        v5 = v20;
        if ( v20 )
        {
          v5 = v20 + 1;
          *v20 = 0;
          v21 = (_BYTE *)sub_1E5DD0BDD7C(v20 + 1, 58);
          if ( v21 )
            *v21 = 0;
        }
      }
      if ( !v18 || !*v18 )
      {
LABEL_36:
        sub_1E5DCFE9190(a1, "lookup word is missing");
        v18 = "default";
      }
      if ( !v4 || !*v4 )
        v4 = "!";
      if ( !v5 || !*v5 )
        v5 = ".";
      v22 = (const char *)sub_1E5DD0166F0(v18);
      v3 = (char *)v22;
      if ( v22 )
      {
        v7 = sub_1E5DD0165F0(a1, "CLIENT libcurl 8.12.0-DEV\r\nMATCH %s %s %s\r\nQUIT\r\n", v4, v5, v22);
        v11 = a1;
        if ( !v7 )
          goto LABEL_47;
        goto LABEL_46;
      }
    }
    else
    {
      if ( !sub_1E5DCFE8420(lpMem, "/DEFINE:", 8)
        && !sub_1E5DCFE8420(lpMem, "/D:", 3)
        && !sub_1E5DCFE8420(lpMem, "/LOOKUP:", 8) )
      {
        v8 = sub_1E5DD0BDD7C(lpMem, v7 + 47);
        if ( v8 )
        {
          v9 = *(_BYTE *)(v8 + 1);
          if ( v9 )
          {
            v10 = (_BYTE *)(v8 + 1);
            do
            {
              if ( v9 == 58 )
                *v10 = 32;
              v9 = *++v10;
            }
            while ( v9 );
          }
          v7 = sub_1E5DD0165F0(a1, "CLIENT libcurl 8.12.0-DEV\r\n%s\r\nQUIT\r\n", (const char *)(v8 + 1));
          v11 = a1;
          if ( v7 )
            goto LABEL_46;
LABEL_47:
          sub_1E5DD033720(v11, 1, -1);
        }
LABEL_48:
        off_1E5DD2F6DA0(v3);
        off_1E5DD2F6DA0(lpMem);
        return v7;
      }
      v12 = sub_1E5DD0BDD7C(lpMem, 58);
      if ( !v12 )
        goto LABEL_22;
      v13 = (const char *)(v12 + 1);
      v14 = (const char *)sub_1E5DD0BDD7C(v12 + 1, 58);
      v4 = v14;
      if ( v14 )
      {
        v4 = v14 + 1;
        *v14 = 0;
        v15 = (_BYTE *)sub_1E5DD0BDD7C(v14 + 1, 58);
        if ( v15 )
          *v15 = 0;
      }
      if ( !v13 || !*v13 )
      {
LABEL_22:
        sub_1E5DCFE9190(a1, "lookup word is missing");
        v13 = "default";
      }
      if ( !v4 || !*v4 )
        v4 = "!";
      v16 = (const char *)sub_1E5DD0166F0(v13);
      v3 = (char *)v16;
      if ( v16 )
      {
        v7 = sub_1E5DD0165F0(a1, "CLIENT libcurl 8.12.0-DEV\r\nDEFINE %s %s\r\nQUIT\r\n", v4, v16);
        v11 = a1;
        if ( !v7 )
          goto LABEL_47;
LABEL_46:
        sub_1E5DCFE90A0(v11, "Failed sending DICT request");
        goto LABEL_48;
      }
    }
    v7 = 27;
    goto LABEL_48;
  }
  return result;
}

