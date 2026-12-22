// RVA 0x51e3d0  size 200 B  kind function
// class -
// symbol sub_1E5DD11E3D0  category unclassified
// body is Hex-Rays output, unmodified: 0051e3d0.c
// RVA 0x51E3D0  EA 0x1E5DD11E3D0  size 200
// name sub_1E5DD11E3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E3D0(unsigned __int8 **a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 *v4; // rcx
  __int64 result; // rax
  unsigned __int8 v8; // cl

  v4 = *a1;
  if ( a2 - v4 < 1 )
    return 4294967200LL;
  if ( *v4 != 3 )
    return 4294967198LL;
  *a1 = v4 + 1;
  result = sub_1E5DD11E5D0(a1, a2, a3);
  if ( !(_DWORD)result )
  {
    if ( !*(_QWORD *)a3 )
      return 4294967200LL;
    --*(_QWORD *)a3;
    v8 = **a1;
    *(_BYTE *)(a3 + 8) = v8;
    if ( v8 <= 7u )
    {
      *(_QWORD *)(a3 + 16) = ++*a1;
      *a1 += *(_QWORD *)a3;
      result = 0;
      if ( *a1 != a2 )
        return 4294967194LL;
    }
    else
    {
      return 4294967196LL;
    }
  }
  return result;
}

