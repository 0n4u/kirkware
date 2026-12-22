// RVA 0x4e9764  size 156 B  kind function
// class -
// symbol sub_1E5DD0E9764  category crt-stl
// body is Hex-Rays output, unmodified: 004e9764.c
// RVA 0x4E9764  EA 0x1E5DD0E9764  size 156
// name sub_1E5DD0E9764
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPWCH sub_1E5DD0E9764()
{
  LPWCH result; // rax
  void *v1; // rbp
  LPWCH v2; // rbx
  char *v3; // rsi
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  void *v6; // rax
  void *v7; // rdi

  result = GetEnvironmentStringsW();
  v1 = nullptr;
  v2 = result;
  if ( result )
  {
    v3 = (char *)result;
    if ( *result )
    {
      do
      {
        v4 = -1;
        do
          ++v4;
        while ( *(_WORD *)&v3[2 * v4] );
        v3 += 2 * v4 + 2;
      }
      while ( *(_WORD *)v3 );
    }
    v5 = 2 * ((v3 - (char *)v2 + 2) >> 1);
    v6 = sub_1E5DD0E0740(v5);
    v7 = v6;
    if ( v6 )
    {
      memmove(v6, v2, v5);
      v1 = v7;
    }
    sub_1E5DD0E06E0(nullptr);
    FreeEnvironmentStringsW(v2);
    return (LPWCH)v1;
  }
  return result;
}

