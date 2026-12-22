// RVA 0x511760  size 117 B  kind function
// class -
// symbol sub_1E5DD111760  category unclassified
// body is Hex-Rays output, unmodified: 00511760.c
// RVA 0x511760  EA 0x1E5DD111760  size 117
// name sub_1E5DD111760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111760(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rsi

  result = sub_1E5DD10B010(a2, a3);
  if ( !(_DWORD)result )
  {
    v6 = a1 + 8;
    if ( (int)sub_1E5DD1053E0((__int64)a2, v6) < 0 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        result = sub_1E5DD10B210(a2, a2, v6);
        if ( (_DWORD)result )
          break;
        if ( (int)sub_1E5DD1053E0((__int64)a2, v6) < 0 )
          return 0;
      }
    }
  }
  return result;
}

