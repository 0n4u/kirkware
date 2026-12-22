// RVA 0x4f670  size 99 B  kind function
// class -
// symbol sub_1E5DCC4F670  category unclassified
// body is Hex-Rays output, unmodified: 0004f670.c
// RVA 0x4F670  EA 0x1E5DCC4F670  size 99
// name sub_1E5DCC4F670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC4F670(_QWORD *a1, _BYTE *a2)
{
  unsigned __int64 v2; // rbx
  size_t v3; // rdi
  size_t v4; // r8
  int result; // eax

  v2 = -1;
  do
    ++v2;
  while ( a2[v2] );
  v3 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v4 = v3;
  if ( v2 < v3 )
    v4 = v2;
  result = memcmp(a1, a2, v4);
  if ( !result )
  {
    if ( v3 >= v2 )
      return v3 > v2;
    else
      return -1;
  }
  return result;
}

