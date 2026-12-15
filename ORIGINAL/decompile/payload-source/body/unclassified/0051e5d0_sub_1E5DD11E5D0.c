// RVA 0x51e5d0  size 151 B  kind function
// class -
// symbol sub_1E5DD11E5D0  category unclassified
// body is Hex-Rays output, unmodified: 0051e5d0.c
// RVA 0x51E5D0  EA 0x1E5DD11E5D0  size 151
// name sub_1E5DD11E5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E5D0(char **a1, __int64 a2, _QWORD *a3)
{
  char *v3; // r9
  __int64 v5; // rcx
  char v6; // r9
  unsigned int v8; // r9d
  char *v9; // rax

  v3 = *a1;
  v5 = a2 - (_QWORD)*a1;
  if ( v5 < 1 )
    return 4294967200LL;
  v6 = *v3;
  if ( v6 >= 0 )
  {
    *a3 = (unsigned __int8)v6;
    return (unsigned __int64)(a2 - (_QWORD)++*a1) < *a3 ? 0xFFFFFFA0 : 0;
  }
  v8 = v6 & 0x7F;
  if ( v8 - 1 > 3 )
    return 4294967196LL;
  if ( v5 <= v8 )
    return 4294967200LL;
  *a3 = 0;
  v9 = ++*a1;
  do
  {
    *a3 = (unsigned __int8)*v9 | (*a3 << 8);
    v9 = *a1 + 1;
    *a1 = v9;
    --v8;
  }
  while ( v8 );
  return (unsigned __int64)(a2 - (_QWORD)v9) < *a3 ? 0xFFFFFFA0 : 0;
}

