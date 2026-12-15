// RVA 0x1dd960  size 158 B  kind function
// class -
// symbol sub_1E5DCDDD960  category unclassified
// body is Hex-Rays output, unmodified: 001dd960.c
// RVA 0x1DD960  EA 0x1E5DCDDD960  size 158
// name sub_1E5DCDDD960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDD960(unsigned __int8 *a1)
{
  unsigned __int8 v1; // r9
  unsigned __int8 *v2; // r8
  unsigned int i; // eax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx

  v1 = *a1;
  v2 = a1 + 1;
  for ( i = -1; v1; i = dword_1E5DD256440[v4 ^ (unsigned __int8)i] ^ (i >> 8) )
  {
    if ( v1 == 35 && *v2 == 35 && v2[1] == 35 )
      i = -1;
    v4 = v1;
    v1 = *v2++;
  }
  v5 = ~i;
  v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24368);
  v7 = v6 + 72LL * *(int *)(qword_1E5DD3EA8C8 + 24360);
  if ( v6 == v7 )
    return 0;
  while ( *(_DWORD *)(v6 + 8) != v5 )
  {
    v6 += 72;
    if ( v6 == v7 )
      return 0;
  }
  return v6;
}

