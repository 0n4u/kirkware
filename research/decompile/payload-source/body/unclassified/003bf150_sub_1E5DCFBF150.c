// RVA 0x3bf150  size 134 B  kind function
// class -
// symbol sub_1E5DCFBF150  category unclassified
// body is Hex-Rays output, unmodified: 003bf150.c
// RVA 0x3BF150  EA 0x1E5DCFBF150  size 134
// name sub_1E5DCFBF150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF150(__int64 a1, unsigned int a2)
{
  char *v2; // rax
  char *v3; // r11
  unsigned __int64 v5; // rcx
  char *v6; // r9
  char *v7; // r8
  unsigned int v8; // edx
  char *v9; // rcx
  char *v10; // rcx

  v2 = *(char **)(a1 + 32);
  v3 = nullptr;
  v5 = 8LL * *(unsigned int *)(a1 + 24);
  v6 = &v2[v5];
  v7 = &v2[8 * (v5 >> 4)];
  if ( v2 >= &v2[v5] )
    return 0;
  while ( *(_DWORD *)v7 != a2 )
  {
    v8 = *(_DWORD *)v7 & 0x7FFFFFFF;
    v9 = v7;
    if ( v8 != a2 )
      v9 = v3;
    if ( v8 >= a2 )
      v6 = v7;
    v3 = v9;
    v10 = v7 + 8;
    if ( v8 >= a2 )
      v10 = v2;
    v2 = v10;
    v7 += 8 * (a2 - v8);
    if ( v7 >= v6 || v7 < v10 )
      v7 = &v10[8 * ((v6 - v10) >> 4)];
    if ( v10 >= v6 )
      goto LABEL_15;
  }
  v3 = v7;
LABEL_15:
  if ( v3 )
    return *((unsigned int *)v3 + 1);
  else
    return 0;
}

