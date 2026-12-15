// RVA 0x563370  size 235 B  kind function
// class -
// symbol sub_1E5DD163370  category unclassified
// body is Hex-Rays output, unmodified: 00563370.c
// RVA 0x563370  EA 0x1E5DD163370  size 235
// name sub_1E5DD163370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD163370(char **a1, __int64 a2, __int64 a3)
{
  char *v4; // rcx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294957984LL;
  if ( *v4 == 23 )
  {
    v7 = 2;
  }
  else
  {
    if ( *v4 != 24 )
      return 4294957982LL;
    v7 = 4;
  }
  *a1 = v4 + 1;
  v8 = sub_1E5DD11E5D0(a1, a2, &v10);
  if ( v8 )
    return (unsigned int)(v8 - 9216);
  v9 = v10;
  if ( v10 != v7 + 10 && (v10 != v7 + 11 || (*a1)[v10 - 1] != 90) )
    return 4294958080LL;
  *a1 += v10;
  return sub_1E5DD164520(&(*a1)[-v9], a3, v7);
}

