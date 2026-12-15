// RVA 0x4226b0  size 1318 B  kind function
// class -
// symbol sub_1E5DD0226B0  category unclassified
// body is Hex-Rays output, unmodified: 004226b0.c
// RVA 0x4226B0  EA 0x1E5DD0226B0  size 1318
// name sub_1E5DD0226B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0226B0(__int64 a1, int a2)
{
  __int64 v2; // rdi
  _BYTE *v5; // rsi
  int v6; // eax
  _BYTE *v7; // rax
  char v8; // bl
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // rdx
  _BYTE *v14; // rcx
  __int64 i; // rbx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // rbx
  __int64 *v20; // r9
  int v21; // esi
  char *v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // ebx
  const char *v25; // rbx
  __int64 v26; // rax
  __int64 *v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  int v30; // [rsp+54h] [rbp-ACh]
  int v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+5Ch] [rbp-A4h]
  __int16 v33; // [rsp+60h] [rbp-A0h]
  __int16 v34; // [rsp+64h] [rbp-9Ch]
  CHAR v35[256]; // [rsp+70h] [rbp-90h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v27 = nullptr;
  v5 = (_BYTE *)(sub_1E5DCC0EAB0(v2 + 1784) + 4);
  off_1E5DD2F6DA0(*(LPVOID *)(v2 + 1888));
  v6 = *(_DWORD *)(v2 + 1944);
  *(_QWORD *)(v2 + 1888) = 0;
  if ( v6 )
  {
    if ( v6 != 1 || a2 != 227 )
    {
      sub_1E5DCFE90A0(a1, "Bad PASV/EPSV response: %03d", a2);
      return 13;
    }
    if ( !*v5 )
    {
LABEL_34:
      sub_1E5DCFE90A0(a1, "Couldn't interpret the 227-response");
      return 14;
    }
LABEL_20:
    v14 = v5;
    for ( i = 0; i < 6; ++i )
    {
      if ( i )
      {
        if ( *v14 != 44 )
          goto LABEL_33;
        ++v14;
      }
      if ( (unsigned __int8)(*v14 - 48) > 9u || (v16 = sub_1E5DD0C6C00(v14, &v28, 10), v16 > 0xFF) )
      {
LABEL_33:
        if ( *++v5 )
          goto LABEL_20;
        goto LABEL_34;
      }
      v14 = v28;
      *(&v29 + i) = v16;
    }
    if ( !*v5 )
      goto LABEL_34;
    if ( *(_BYTE *)(a1 + 2637) )
    {
      sub_1E5DCFE9190(
        a1,
        "Skip %u.%u.%u.%u for data connection, reuse %s instead",
        v29,
        v30,
        v31,
        v32,
        *(const char **)(v2 + 104));
      if ( *(_BYTE *)(v2 + 955) || (v17 = v2 + 280, *(_BYTE *)(v2 + 953)) )
        v17 = *(_QWORD *)(v2 + 104);
      v18 = off_1E5DD2F6DB0(v17);
    }
    else
    {
      v18 = sub_1E5DCFE99D0((__int64)"%u.%u.%u.%u", v29, v30, v31, v32);
    }
    *(_QWORD *)(v2 + 1888) = v18;
    v12 = (char *)v18;
    if ( v18 )
    {
      *(_WORD *)(v2 + 1956) = v34 + (v33 << 8);
      goto LABEL_38;
    }
    return 27;
  }
  if ( a2 != 229 )
    return sub_1E5DD021500(a1, v2);
  v7 = (_BYTE *)sub_1E5DD0BDD7C(v5, 40);
  if ( !v7
    || (v8 = v7[1], v7[2] != v8)
    || v7[3] != v8
    || (unsigned __int8)(v7[4] - 48) > 9u
    || (v9 = sub_1E5DD0C6C00(v7 + 4, &v28, 10), *v28 != v8) )
  {
    sub_1E5DCFE90A0(a1, "Weirdly formatted EPSV reply");
    return 13;
  }
  if ( v9 <= 0xFFFF )
  {
    *(_WORD *)(v2 + 1956) = v9;
    if ( *(_BYTE *)(v2 + 955) || (v10 = v2 + 280, *(_BYTE *)(v2 + 953)) )
      v10 = *(_QWORD *)(v2 + 104);
    v11 = off_1E5DD2F6DB0(v10);
    *(_QWORD *)(v2 + 1888) = v11;
    v12 = (char *)v11;
    if ( !v11 )
      return 27;
LABEL_38:
    if ( *(_BYTE *)(v2 + 956) )
    {
      if ( *(_BYTE *)(v2 + 953) )
        v19 = *(char **)(v2 + 184);
      else
        v19 = *(char **)(v2 + 240);
      if ( (unsigned int)sub_1E5DD013F40(a1, v19, *(_DWORD *)(v2 + 372), 0, &v27) == 1 )
        sub_1E5DCFFE170(a1, &v27);
      v20 = v27;
      v21 = *(unsigned __int16 *)(v2 + 372);
      if ( !v27 )
      {
        sub_1E5DCFE90A0(a1, "cannot resolve proxy host %s:%hu", v19, v21);
        return 5;
      }
    }
    else
    {
      v22 = v12;
      if ( *(_BYTE *)(v2 + 975) && !*(_BYTE *)(v2 + 958) && !*v12 )
      {
        off_1E5DD2F6DA0(v12);
        *(_QWORD *)(v2 + 1888) = 0;
        if ( *(_BYTE *)(v2 + 955) || (v23 = v2 + 280, *(_BYTE *)(v2 + 953)) )
          v23 = *(_QWORD *)(v2 + 104);
        v22 = (char *)off_1E5DD2F6DB0(v23);
        *(_QWORD *)(v2 + 1888) = v22;
        if ( !v22 )
          return 27;
      }
      if ( (unsigned int)sub_1E5DD013F40(a1, v22, *(unsigned __int16 *)(v2 + 1956), 0, &v27) == 1 )
        sub_1E5DCFFE170(a1, &v27);
      v20 = v27;
      v21 = *(unsigned __int16 *)(v2 + 1956);
      if ( !v27 )
      {
        sub_1E5DCFE90A0(a1, "cannot resolve new host %s:%hu", *(const char **)(v2 + 1888), v21);
        return 15;
      }
    }
    v24 = sub_1E5DD004B20(a1, v2, 1, (__int64)v20, *(_BYTE *)(v2 + 969) != 0);
    if ( v24 )
    {
      sub_1E5DD014580(a1, &v27);
      if ( *(_DWORD *)(v2 + 1944) || a2 != 229 )
        return v24;
      return sub_1E5DD021500(a1, v2);
    }
    if ( *(_BYTE *)(a1 + 2649) )
    {
      v25 = *(const char **)(v2 + 1888);
      sub_1E5DD013F00(*v27, v35, 0x100u);
      sub_1E5DCFE9190(a1, "Connecting to %s (%s) port %d", v25, v35, (unsigned __int16)v21);
    }
    sub_1E5DD014580(a1, &v27);
    off_1E5DD2F6DA0(*(LPVOID *)(v2 + 128));
    *(_QWORD *)(v2 + 128) = 0;
    *(_WORD *)(v2 + 2010) = *(_WORD *)(v2 + 1956);
    v26 = off_1E5DD2F6DB0(*(_QWORD *)(v2 + 1888));
    *(_QWORD *)(v2 + 128) = v26;
    if ( v26 )
    {
      *(_BYTE *)(v2 + 964) = 1;
      sub_1E5DD0211D0(a1, 0);
      return 0;
    }
    return 27;
  }
  sub_1E5DCFE90A0(a1, "Illegal port number in EPSV reply");
  return 13;
}

