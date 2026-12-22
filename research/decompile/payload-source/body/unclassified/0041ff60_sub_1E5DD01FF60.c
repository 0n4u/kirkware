// RVA 0x41ff60  size 1459 B  kind function
// class -
// symbol sub_1E5DD01FF60  category unclassified
// body is Hex-Rays output, unmodified: 0041ff60.c
// RVA 0x41FF60  EA 0x1E5DD01FF60  size 1459
// name sub_1E5DD01FF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01FF60(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r15
  __int64 v4; // r14
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  const char *v12; // r8
  const char *v13; // r12
  int v14; // eax
  const char *v15; // rax
  __int64 v16; // rax
  const char *v17; // r8
  __int64 v18; // rbx
  unsigned int v19; // eax
  bool v20; // zf
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v28[10]; // [rsp+38h] [rbp-50h] BYREF
  int v29; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+10h]
  LPVOID lpMem; // [rsp+A8h] [rbp+20h] BYREF

  v30 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 456);
  lpMem = nullptr;
  v8 = 0;
  v27 = 0;
  if ( !v4 )
    return 0;
  switch ( a2 )
  {
    case 0u:
    case 9u:
    case 0xAu:
    case 0xCu:
    case 0xDu:
    case 0x11u:
    case 0x12u:
    case 0x13u:
    case 0x17u:
    case 0x19u:
    case 0x1Eu:
    case 0x24u:
    case 0x3Fu:
    case 0x4Eu:
      if ( a3 )
        goto LABEL_4;
      break;
    default:
LABEL_4:
      *(_BYTE *)(v3 + 1964) = 0;
      *(_BYTE *)(v3 + 1966) = 1;
      sub_1E5DD004D60(v3, 1);
      v8 = a2;
      break;
  }
  v9 = -1;
  if ( *(_BYTE *)(a1 + 4958) )
  {
    if ( *(_QWORD *)(a1 + 2456) && *(_QWORD *)(v3 + 1872) )
    {
      sub_1E5DCFFA720(a1, 1);
      (*(void (__fastcall **)(_QWORD))(a1 + 2456))(*(_QWORD *)(a1 + 2480));
      sub_1E5DCFFA720(a1, 0);
    }
    *(_QWORD *)(v3 + 1928) = -1;
  }
  if ( v8 || (v8 = sub_1E5DCFE5F00(*(unsigned __int8 **)v4, 0, &lpMem, &v27, 3)) != 0 )
  {
    *(_BYTE *)(v3 + 1964) = 0;
    sub_1E5DD004D60(v3, 1);
    off_1E5DD2F6DA0(*(LPVOID *)(v3 + 1896));
    *(_QWORD *)(v3 + 1896) = 0;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 1756) == 2 && *(_BYTE *)lpMem == 47 )
    {
      off_1E5DD2F6DA0(lpMem);
    }
    else
    {
      off_1E5DD2F6DA0(*(LPVOID *)(v3 + 1896));
      if ( *(_BYTE *)(v3 + 1966) )
      {
        off_1E5DD2F6DA0(lpMem);
        *(_QWORD *)(v3 + 1896) = 0;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 1756) == 2 )
        {
          v10 = 0;
        }
        else
        {
          v11 = *(_QWORD *)(v3 + 1872);
          if ( v11 )
          {
            do
              ++v9;
            while ( *(_BYTE *)(v11 + v9) );
          }
          else
          {
            v9 = 0;
          }
          v10 = v27 - v9;
        }
        v27 = v10;
        *((_BYTE *)lpMem + v10) = 0;
        *(_QWORD *)(v3 + 1896) = lpMem;
      }
    }
    v12 = *(const char **)(v3 + 1896);
    if ( v12 )
      sub_1E5DCFE9190(a1, "Remembering we are in dir \"%s\"", v12);
  }
  sub_1E5DD021230(v3 + 1688);
  v13 = "???";
  if ( *(_QWORD *)(v3 + 576) != -1 )
  {
    if ( !v8 )
    {
      if ( *(_BYTE *)(v3 + 1963) )
      {
        if ( *(__int64 *)(a1 + 264) > 0 )
        {
          v14 = sub_1E5DD03E590(a1, v3 + 1688, "%s", "ABOR");
          v8 = v14;
          if ( v14 )
          {
            v15 = sub_1E5DD0128D0(v14);
            sub_1E5DCFE90A0(a1, "Failure sending ABOR command: %s", v15);
            *(_BYTE *)(v3 + 1964) = 0;
            sub_1E5DD004D60(v3, 1);
          }
        }
      }
    }
    v16 = *(_QWORD *)(a1 + 24);
    if ( v16 )
      v17 = off_1E5DD1B9240[*(unsigned __int8 *)(v16 + 1958)];
    else
      v17 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] closing DATA connection", v17);
    sub_1E5DD002590(a1, 1u);
    sub_1E5DD002180(a1, *(_QWORD *)(a1 + 24), 1);
  }
  if ( v8 )
    goto LABEL_72;
  if ( *(_DWORD *)(v4 + 16) || !*(_BYTE *)(v3 + 1964) || !*(_BYTE *)(v3 + 1696) )
  {
    if ( !a3 )
      goto LABEL_58;
LABEL_72:
    *(_DWORD *)(v4 + 16) = 0;
    *(_BYTE *)(v3 + 1963) = 0;
    if ( !v30 && !v8 && !a3 && *(_QWORD *)(a1 + 1768) )
      v8 = sub_1E5DD021CE0(a1, v3);
    v26 = *(_QWORD *)(a1 + 24);
    if ( v26 )
      v13 = off_1E5DD1B9240[*(unsigned __int8 *)(v26 + 1958)];
    sub_1E5DCFE9350(a1, (__int64)"[%s] done, result=%d", v13, v8);
    off_1E5DD2F6DA0(*(LPVOID *)(v4 + 8));
    goto LABEL_80;
  }
  if ( a3 )
    goto LABEL_72;
  v18 = *(_QWORD *)(v3 + 1744);
  *(_QWORD *)(v3 + 1744) = 60000;
  *(_OWORD *)(v3 + 1728) = *(_OWORD *)sub_1E5DD010AE0((__int64)v28);
  v19 = sub_1E5DD020E40(a1, v28, &v29);
  v20 = v28[0] == 0;
  v8 = v19;
  *(_QWORD *)(v3 + 1744) = v18;
  if ( !v20 || v19 != 28 )
  {
    if ( v19 )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(v4 + 8));
      goto LABEL_80;
    }
    if ( *(_BYTE *)(v3 + 1963) )
    {
      if ( *(__int64 *)(a1 + 264) > 0 )
      {
        sub_1E5DCFE9190(a1, "partial download completed, closing connection");
        sub_1E5DD004D60(v3, 1);
        return 0;
      }
      goto LABEL_58;
    }
    if ( v29 != 226 && v29 != 250 )
    {
      if ( v29 == 552 )
      {
        sub_1E5DCFE90A0(a1, "Exceeded storage allocation");
        v8 = 70;
      }
      else
      {
        sub_1E5DCFE90A0(a1, "server did not report OK, got %d", v29);
        v8 = 18;
      }
      goto LABEL_72;
    }
LABEL_58:
    if ( *(_BYTE *)(a1 + 4969) )
    {
      v22 = *(_QWORD *)(a1 + 4448);
      if ( v22 != -1 )
      {
        v23 = *(_QWORD *)(a1 + 280);
        if ( v22 != v23 && !*(_BYTE *)(a1 + 2626) && !*(_DWORD *)(v4 + 16) )
        {
          sub_1E5DCFE90A0(a1, "Uploaded unaligned file size (%lld out of %lld bytes)", v23, v22);
          v8 = 18;
        }
      }
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 256);
      if ( v24 == -1 || (v25 = *(_QWORD *)(a1 + 272), v24 == v25) || *(_QWORD *)(a1 + 264) == v25 )
      {
        if ( !*(_BYTE *)(v3 + 1963) && !*(_QWORD *)(a1 + 272) && v24 > 0 )
        {
          sub_1E5DCFE90A0(a1, "No data was received");
          v8 = 19;
        }
      }
      else
      {
        sub_1E5DCFE90A0(a1, "Received only partial file: %lld bytes", v25);
        v8 = 18;
      }
    }
    goto LABEL_72;
  }
  sub_1E5DCFE90A0(a1, "control connection looks dead");
  *(_BYTE *)(v3 + 1964) = 0;
  sub_1E5DD004D60(v3, v8 - 27);
  off_1E5DD2F6DA0(*(LPVOID *)(v4 + 8));
LABEL_80:
  *(_QWORD *)(v4 + 8) = 0;
  return v8;
}

