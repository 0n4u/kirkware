// RVA 0x50df30  size 233 B  kind function
// class -
// symbol sub_1E5DD10DF30  category unclassified
// body is Hex-Rays output, unmodified: 0050df30.c
// RVA 0x50DF30  EA 0x1E5DD10DF30  size 233
// name sub_1E5DD10DF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10DF30(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  _QWORD *v11; // rdi

  result = sub_1E5DD10FB60(a1, a3);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD10FE60(a1, a4);
    if ( !(_DWORD)result )
    {
      result = 4294946944LL;
      if ( !a1[7] || a1[9] )
      {
        v11 = a1 + 9;
      }
      else
      {
        v11 = a1 + 9;
        result = sub_1E5DD10DC30((__int64)a1, a2, a3, a4, a5, a6);
        if ( (_DWORD)result )
          return result;
      }
      if ( a1[7] )
      {
        if ( *v11 )
          return sub_1E5DD10D750(a1, a2, a3, a4, a5, a6);
      }
    }
  }
  return result;
}

