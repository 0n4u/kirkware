// RVA 0x3684f0  size 134 B  kind function
// class -
// symbol sub_1E5DCF684F0  category unclassified
// body is Hex-Rays output, unmodified: 003684f0.c
// RVA 0x3684F0  EA 0x1E5DCF684F0  size 134
// name sub_1E5DCF684F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF684F0(char **a1, char *a2, unsigned int a3)
{
  char *v3; // rdi
  unsigned int v4; // r9d
  char *v5; // r10
  char v6; // al
  __int64 v7; // rbx
  char *v8; // r11

  v3 = *a1;
  v4 = 0;
  v5 = *a1;
  v6 = **a1;
  do
  {
    v7 = v4;
    v8 = v5++;
    v4 = v6 + 2 * (5 * v4 - 24);
    if ( v5 == a2 )
      break;
    v6 = *v5;
    if ( *v5 < 48 )
      break;
  }
  while ( v6 <= 57 );
  *a1 = v5;
  if ( v5 - v3 > 9 && (v5 - v3 != 10 || (unsigned __int64)(unsigned int)(*v8 - 48) + 10 * v7 > 0x7FFFFFFF) )
    return a3;
  return v4;
}

