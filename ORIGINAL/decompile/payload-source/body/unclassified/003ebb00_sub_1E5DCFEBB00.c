// RVA 0x3ebb00  size 497 B  kind function
// class -
// symbol sub_1E5DCFEBB00  category unclassified
// body is Hex-Rays output, unmodified: 003ebb00.c
// RVA 0x3EBB00  EA 0x1E5DCFEBB00  size 497
// name sub_1E5DCFEBB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBB00(_QWORD *a1, __int64 a2, __int64 a3, const char *a4, size_t a5)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v10; // rax
  const char *v11; // rbx
  _BYTE *v12; // r15
  __int64 v13; // rax
  void *v14; // rax
  const char *v16; // rdx
  const char *v17; // rdx

  v6 = 0;
  v7 = a1[3];
  if ( !*(_BYTE *)(v7 + 955) || (v10 = 2013, (*(_BYTE *)(*a1 + 8LL) & 0xA) != 0xA) )
    v10 = 2012;
  v11 = *(const char **)(a3 + 96);
  v12 = (_BYTE *)(v7 + v10);
  if ( v11 )
  {
    if ( a5 )
    {
      v13 = -1;
      do
        ++v13;
      while ( v11[v13] );
      if ( v13 == a5 && !memcmp(v11, a4, a5) )
      {
        sub_1E5DCFE9190(a2, "ALPN: server confirmed to use '%s'", v11);
      }
      else
      {
        sub_1E5DCFE90A0(
          a2,
          "ALPN: asked for '%s' from previous session, but server selected '%.*s'. Refusing to continue.",
          v11,
          a5,
          a4);
        return 35;
      }
    }
    else
    {
      sub_1E5DCFE90A0(
        a2,
        "ALPN: asked for '%s' from previous session, but server did not confirm it. Refusing to continue.",
        v11);
      return 35;
    }
  }
  else if ( a4 && a5 )
  {
    if ( sub_1E5DD16BB50(a4, 0) )
    {
      sub_1E5DCFE90A0(a2, "ALPN: server selected protocol contains NUL. Refusing to continue.");
      return 35;
    }
    else
    {
      v14 = (void *)off_1E5DD2F6D98(a5 + 1);
      *(_QWORD *)(a3 + 96) = v14;
      if ( !v14 )
        return 27;
      memmove(v14, a4, a5);
      *(_BYTE *)(a5 + *(_QWORD *)(a3 + 96)) = 0;
      if ( a5 == 8 && *(_QWORD *)a4 == 0x312E312F70747468LL )
      {
        *v12 = 2;
        v16 = "ALPN: deferred handshake for early data using '%.*s'.";
        if ( *(_DWORD *)(a3 + 184) != 1 )
          v16 = "ALPN: server accepted %.*s";
        sub_1E5DCFE9190(a2, v16, (unsigned int)a5, a4);
      }
      else
      {
        *v12 = 0;
        sub_1E5DCFE90A0(a2, "unsupported ALPN protocol: '%.*s'", a5, a4);
      }
    }
  }
  else
  {
    *v12 = 0;
    v17 = "ALPN: deferred handshake for early data without specific protocol.";
    if ( *(_DWORD *)(a3 + 184) != 1 )
      v17 = "ALPN: server did not agree on a protocol. Uses default.";
    sub_1E5DCFE9190(a2, v17);
  }
  return v6;
}

