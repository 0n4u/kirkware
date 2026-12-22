// RVA 0x41b340  size 155 B  kind function
// class -
// symbol sub_1E5DD01B340  category unclassified
// body is Hex-Rays output, unmodified: 0041b340.c
// RVA 0x41B340  EA 0x1E5DD01B340  size 155
// name sub_1E5DD01B340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD01B340(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  char *v4; // rbx
  __int64 v5; // r8
  char *v6; // rcx
  char *v8; // rdi

  v4 = (char *)(a1 + a2);
  v5 = -1;
  do
    ++v5;
  while ( a3[v5] );
  v6 = (char *)(a1 + 2);
  if ( v6 < v4 && (unsigned __int8)(*v6 - 48) <= 9u )
  {
    while ( ++v6 < v4 )
    {
      if ( *v6 < 48 )
        goto LABEL_10;
      if ( *v6 > 57 )
        return 0;
    }
    if ( v6 == v4 )
      return 0;
LABEL_10:
    if ( *v6 != 32 )
      return 0;
    ++v6;
  }
  v8 = &v6[v5];
  if ( &v6[v5] > v4 || !sub_1E5DCFE8420(v6, a3, v5) )
    return 0;
  return *v8 == 32 || v8 + 2 == v4;
}

