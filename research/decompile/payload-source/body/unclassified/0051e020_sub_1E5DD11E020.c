// RVA 0x51e020  size 229 B  kind function
// class -
// symbol sub_1E5DD11E020  category unclassified
// body is Hex-Rays output, unmodified: 0051e020.c
// RVA 0x51E020  EA 0x1E5DD11E020  size 229
// name sub_1E5DD11E020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E020(char **a1, __int64 a2, int a3, int *a4)
{
  char *v5; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r8
  char *v9; // rax
  char *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a1;
  if ( a2 - (__int64)v5 < 1 )
    return 4294967200LL;
  if ( (unsigned __int8)*v5 != a3 )
    return 4294967198LL;
  *a1 = v5 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v11);
  if ( !(_DWORD)result )
  {
    v8 = v11;
    if ( !v11 )
      return 4294967196LL;
    v9 = *a1;
    if ( **a1 < 0 )
      return 4294967196LL;
    if ( v11 )
    {
      v10 = *a1;
      do
      {
        v9 = v10;
        if ( *v10 )
          break;
        v9 = v10 + 1;
        *a1 = ++v10;
        --v8;
      }
      while ( v8 );
    }
    if ( v8 > 4 || v8 == 4 && *v9 < 0 )
    {
      return 4294967196LL;
    }
    else
    {
      for ( *a4 = 0; v8; --v8 )
        *a4 = (unsigned __int8)*(*a1)++ | (*a4 << 8);
      return 0;
    }
  }
  return result;
}

