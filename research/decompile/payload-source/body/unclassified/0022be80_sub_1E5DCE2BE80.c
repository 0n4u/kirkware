// RVA 0x22be80  size 59 B  kind function
// class -
// symbol sub_1E5DCE2BE80  category unclassified
// body is Hex-Rays output, unmodified: 0022be80.c
// RVA 0x22BE80  EA 0x1E5DCE2BE80  size 59
// name sub_1E5DCE2BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE2BE80(char **a1, char a2)
{
  unsigned __int64 v2; // r10
  char *v4; // r9
  int v5; // r8d
  char *v6; // rcx

  v2 = (unsigned __int64)a1[1];
  v4 = *a1;
  if ( *a1 == (char *)v2 )
    v5 = -1;
  else
    v5 = *v4;
  if ( v5 != a2 )
    return 0;
  v6 = v4 + 1;
  if ( (unsigned __int64)(v4 + 1) > v2 )
    v6 = (char *)v2;
  *a1 = v6;
  return (unsigned __int64)(v4 + 1) <= v2;
}

