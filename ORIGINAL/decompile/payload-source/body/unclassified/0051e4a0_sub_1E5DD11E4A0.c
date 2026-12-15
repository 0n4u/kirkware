// RVA 0x51e4a0  size 144 B  kind function
// class -
// symbol sub_1E5DD11E4A0  category unclassified
// body is Hex-Rays output, unmodified: 0051e4a0.c
// RVA 0x51E4A0  EA 0x1E5DD11E4A0  size 144
// name sub_1E5DD11E4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E4A0(_BYTE **a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294967200LL;
  if ( *v4 != 3 )
    return 4294967198LL;
  *a1 = v4 + 1;
  result = sub_1E5DD11E5D0(a1, a2, a3);
  if ( !(_DWORD)result )
  {
    if ( !*a3 )
      return 4294967192LL;
    --*a3;
    if ( **a1 )
    {
      return 4294967192LL;
    }
    else
    {
      ++*a1;
      return 0;
    }
  }
  return result;
}

