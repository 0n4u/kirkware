// RVA 0x3be510  size 70 B  kind function
// class -
// symbol sub_1E5DCFBE510  category unclassified
// body is Hex-Rays output, unmodified: 003be510.c
// RVA 0x3BE510  EA 0x1E5DCFBE510  size 70
// name sub_1E5DCFBE510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCFBE510(_QWORD *a1, unsigned int a2, int a3)
{
  __int64 v3; // r10
  _DWORD *result; // rax
  __int64 v6; // rcx

  v3 = a1[2];
  if ( a2 <= (unsigned int)((a1[3] - v3) >> 3) )
  {
    v6 = 2LL * a2;
    *(_DWORD *)(v6 * 4 + v3) = a3;
    result = (_DWORD *)a1[2];
    result[v6 + 1] = 0;
  }
  else
  {
    result = (_DWORD *)a1[1];
    if ( result )
    {
      if ( !*result )
        *result = 130;
    }
  }
  return result;
}

