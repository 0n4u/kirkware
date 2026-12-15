// RVA 0x4e9654  size 270 B  kind function
// class -
// symbol sub_1E5DD0E9654  category unclassified
// body is Hex-Rays output, unmodified: 004e9654.c
// RVA 0x4E9654  EA 0x1E5DD0E9654  size 270
// name sub_1E5DD0E9654
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

CHAR *sub_1E5DD0E9654()
{
  LPWCH EnvironmentStringsW; // rax
  CHAR *v1; // rsi
  WCHAR *v2; // rbx
  char *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbp
  int v7; // r14d
  CHAR *v8; // rax
  CHAR *v9; // rdi

  EnvironmentStringsW = GetEnvironmentStringsW();
  v1 = nullptr;
  v2 = EnvironmentStringsW;
  if ( !EnvironmentStringsW )
    return nullptr;
  v4 = (char *)EnvironmentStringsW;
  if ( *EnvironmentStringsW )
  {
    do
    {
      v5 = -1;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
      v4 += 2 * v5 + 2;
    }
    while ( *(_WORD *)v4 );
  }
  v6 = (v4 - (char *)v2 + 2) >> 1;
  v7 = sub_1E5DD0E6514(0, 0, v2, v6, nullptr, 0, nullptr, nullptr);
  if ( !v7 )
  {
LABEL_8:
    FreeEnvironmentStringsW(v2);
    return nullptr;
  }
  v8 = (CHAR *)sub_1E5DD0E0740(v7);
  v9 = v8;
  if ( !v8 )
  {
    sub_1E5DD0E06E0(nullptr);
    goto LABEL_8;
  }
  if ( sub_1E5DD0E6514(0, 0, v2, v6, v8, v7, nullptr, nullptr) )
  {
    sub_1E5DD0E06E0(nullptr);
    v1 = v9;
  }
  else
  {
    sub_1E5DD0E06E0(v9);
  }
  FreeEnvironmentStringsW(v2);
  return v1;
}

