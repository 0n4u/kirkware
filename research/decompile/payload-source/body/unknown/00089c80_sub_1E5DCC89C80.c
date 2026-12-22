// RVA 0x89c80  size 91 B  kind function
// class -
// symbol sub_1E5DCC89C80  category unknown
// body is Hex-Rays output, unmodified: 00089c80.c
// RVA 0x89C80  EA 0x1E5DCC89C80  size 91
// name sub_1E5DCC89C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC89C80(char **a1)
{
  char *v1; // r8
  char *v2; // rax
  _BYTE *v3; // rdx
  int v4; // r9d

  v1 = a1[2];
  v2 = *a1;
  if ( *a1 != v1 )
  {
    if ( *v2 == 92 )
    {
      v3 = v2 + 1;
      if ( v2 + 1 != v1 )
      {
        if ( (v4 = *((_DWORD *)a1 + 32), (v4 & 8) == 0) && (*v3 == 40 || *v3 == 41)
          || (v4 & 0x10) == 0 && (*v3 == 123 || *v3 == 125) )
        {
          ++v2;
        }
      }
    }
    *a1 = v2 + 1;
  }
  return sub_1E5DCC88F20(a1);
}

