// RVA 0x565780  size 142 B  kind function
// class -
// symbol sub_1E5DD165780  category unclassified
// body is Hex-Rays output, unmodified: 00565780.c
// RVA 0x565780  EA 0x1E5DD165780  size 142
// name sub_1E5DD165780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165780(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  if ( !a4 || a4 > sub_1E5DD10B1F0(a1) )
    return 4294954880LL;
  result = sub_1E5DD165090(a1, a2, a5, a6);
  if ( (_DWORD)result == -12672 )
    return 4294954368LL;
  if ( (_DWORD)result || (result = sub_1E5DD10B530(a1 + 48, a3, a4), (_DWORD)result) )
  {
    if ( (int)result > -128 )
      return (unsigned int)(result - 12928);
  }
  return result;
}

