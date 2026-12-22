// RVA 0x22ac50  size 104 B  kind function
// class -
// symbol sub_1E5DCE2AC50  category unclassified
// body is Hex-Rays output, unmodified: 0022ac50.c
// RVA 0x22AC50  EA 0x1E5DCE2AC50  size 104
// name sub_1E5DCE2AC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2AC50(char **a1, void **a2)
{
  unsigned __int64 v4; // r8
  char *v5; // rcx
  int v6; // edx
  char *v7; // rax

  if ( (unsigned __int8)sub_1E5DCE2B9A0() )
    return 1;
  v4 = (unsigned __int64)a1[1];
  v5 = *a1;
  if ( *a1 != (char *)v4 )
  {
    v6 = *v5;
    if ( (unsigned int)(v6 - 65) <= 5 || (unsigned int)(v6 - 97) <= 5 )
    {
      v7 = v5 + 1;
      if ( (unsigned __int64)(v5 + 1) > v4 )
        v7 = a1[1];
      *a1 = v7;
      sub_1E5DCC29E30(a2, v6);
      return 1;
    }
  }
  return 0;
}

