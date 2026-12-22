// RVA 0x565810  size 109 B  kind function
// class -
// symbol sub_1E5DD165810  category unclassified
// body is Hex-Rays output, unmodified: 00565810.c
// RVA 0x565810  EA 0x1E5DD165810  size 109
// name sub_1E5DD165810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165810(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1E5DD165180(a1, a2, a3);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD165180(a1 + 2, a2, a3);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD165180(a1 + 8, a2, a3);
      if ( !(_DWORD)result )
        return sub_1E5DD165020((__int64)(a1 + 8), (__int64)a1);
    }
  }
  return result;
}

