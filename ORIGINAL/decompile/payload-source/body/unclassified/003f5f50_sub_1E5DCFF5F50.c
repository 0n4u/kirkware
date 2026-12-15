// RVA 0x3f5f50  size 584 B  kind function
// class -
// symbol sub_1E5DCFF5F50  category unclassified
// body is Hex-Rays output, unmodified: 003f5f50.c
// RVA 0x3F5F50  EA 0x1E5DCFF5F50  size 584
// name sub_1E5DCFF5F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF5F50(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // r15
  __int64 v6; // rax
  const char *v7; // rsi
  const char *v8; // r14
  __int64 v9; // r12
  const char *v10; // rdx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 result; // rax
  __int64 *v18; // rdi
  __int64 v19; // rax
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-38h] BYREF
  char v23; // [rsp+98h] [rbp+10h] BYREF

  v3 = a3;
  LOBYTE(a3) = 1;
  v6 = sub_1E5DD004FA0(a1, 0, a3);
  v7 = *(const char **)(a2 + 1968);
  v8 = "host";
  v9 = v6;
  if ( !v7 )
  {
    if ( !*(_BYTE *)(a2 + 956) )
      goto LABEL_10;
    v10 = *(const char **)(a2 + 184);
    if ( !v10
      || (unsigned int)sub_1E5DD16BE50("localhost/", v10, 10)
      || (v7 = (const char *)(*(_QWORD *)(a2 + 184) + 9LL), *(_QWORD *)(a2 + 184) == -9) )
    {
      if ( *(_BYTE *)(a2 + 956) )
      {
        v8 = "proxy";
        v11 = 168;
        if ( !*(_BYTE *)(a2 + 953) )
          v11 = 224;
        goto LABEL_16;
      }
LABEL_10:
      v11 = 136;
      if ( !*(_BYTE *)(a2 + 960) )
        v11 = 88;
      if ( *(_BYTE *)(a2 + 961) )
        v12 = *(_DWORD *)(a2 + 2000);
      else
        v12 = *(_DWORD *)(a2 + 1996);
      *(_DWORD *)(a2 + 372) = v12;
LABEL_16:
      v13 = a2 + v11;
      v14 = off_1E5DD2F6DB0(*(_QWORD *)(a2 + v11 + 16));
      *(_QWORD *)(a2 + 120) = v14;
      if ( v14 )
      {
        v15 = sub_1E5DD014550(a1, v14, *(_DWORD *)(a2 + 372), (int)a2 + 72, v9);
        if ( v15 == 1 )
        {
          *v3 = 1;
        }
        else
        {
          if ( v15 == -2 )
          {
            v20 = *(_OWORD *)(a1 + 2920);
            v21 = *(_OWORD *)sub_1E5DD010AE0(v22);
            v16 = sub_1E5DD010B70(&v21, &v20);
            sub_1E5DCFE90A0(
              a1,
              "Failed to resolve %s '%s' with timeout after %lld ms",
              v8,
              *(const char **)(v13 + 24),
              v16);
            return 28;
          }
          if ( !*(_QWORD *)(a2 + 72) )
          {
            sub_1E5DCFE90A0(a1, "Could not resolve %s: %s", v8, *(const char **)(v13 + 24));
            return 6;
          }
        }
        return 0;
      }
      return 27;
    }
  }
  *(_BYTE *)(a2 + 2014) = 6;
  v23 = 0;
  v18 = (__int64 *)off_1E5DD2F6DB8(1);
  if ( !v18 )
    return 27;
  v19 = sub_1E5DD031C40(v7, &v23, *(unsigned __int8 *)(a2 + 978));
  *v18 = v19;
  if ( v19 )
  {
    v18[2] = 1;
    *(_QWORD *)(a2 + 72) = v18;
    return 0;
  }
  if ( v23 )
    sub_1E5DCFE90A0(a1, "Unix socket path too long: '%s'", v7);
  off_1E5DD2F6DA0(v18);
  result = 27;
  if ( v23 )
    return 6;
  return result;
}

