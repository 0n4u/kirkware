// RVA 0x5115c0  size 117 B  kind function
// class -
// symbol sub_1E5DD1115C0  category unclassified
// body is Hex-Rays output, unmodified: 005115c0.c
// RVA 0x5115C0  EA 0x1E5DD1115C0  size 117
// name sub_1E5DD1115C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1115C0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rsi

  result = sub_1E5DD1052D0((__int64)a2, a3, a4);
  if ( !(_DWORD)result )
  {
    v7 = a1 + 8;
    if ( (int)sub_1E5DD1053E0((__int64)a2, v7) < 0 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        result = sub_1E5DD10B210(a2, a2, v7);
        if ( (_DWORD)result )
          break;
        if ( (int)sub_1E5DD1053E0((__int64)a2, v7) < 0 )
          return 0;
      }
    }
  }
  return result;
}

