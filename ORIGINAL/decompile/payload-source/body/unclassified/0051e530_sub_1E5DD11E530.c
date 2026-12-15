// RVA 0x51e530  size 144 B  kind function
// class -
// symbol sub_1E5DD11E530  category unclassified
// body is Hex-Rays output, unmodified: 0051e530.c
// RVA 0x51E530  EA 0x1E5DD11E530  size 144
// name sub_1E5DD11E530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E530(_BYTE **a1, __int64 a2, _DWORD *a3)
{
  _BYTE *v4; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294967200LL;
  if ( *v4 != 1 )
    return 4294967198LL;
  *a1 = v4 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v7);
  if ( !(_DWORD)result )
  {
    if ( v7 == 1 )
    {
      *a3 = *(*a1)++ != 0;
      return 0;
    }
    else
    {
      return 4294967196LL;
    }
  }
  return result;
}

