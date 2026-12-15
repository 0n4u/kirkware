// RVA 0x5117e0  size 109 B  kind function
// class -
// symbol sub_1E5DD1117E0  category unclassified
// body is Hex-Rays output, unmodified: 005117e0.c
// RVA 0x5117E0  EA 0x1E5DD1117E0  size 109
// name sub_1E5DD1117E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1117E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1E5DD10B510(a2, a3, a4);
  if ( !(_DWORD)result )
  {
    while ( *(__int16 *)(a2 + 8) < 0 )
    {
      if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
        break;
      result = sub_1E5DD1052D0(a2, a2, a1 + 8);
      if ( (_DWORD)result )
        return result;
    }
    return 0;
  }
  return result;
}

