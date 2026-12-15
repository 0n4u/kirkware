// RVA 0x3cb490  size 229 B  kind function
// class -
// symbol sub_1E5DCFCB490  category unclassified
// body is Hex-Rays output, unmodified: 003cb490.c
// RVA 0x3CB490  EA 0x1E5DCFCB490  size 229
// name sub_1E5DCFCB490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB490(__int64 a1, _WORD *a2)
{
  __int16 v4; // r8
  __int64 result; // rax
  __int16 v6; // cx
  __int16 v7; // cx
  __int16 v8; // cx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  v4 = (unsigned __int8)sub_1E5DCF7A430(a1, &v9);
  result = v9;
  if ( !v9 )
  {
    switch ( (_BYTE)v4 )
    {
      case 0xFD:
        v6 = sub_1E5DCF7A940(a1, &v9);
        result = v9;
        if ( !v9 )
          *a2 = v6;
        break;
      case 0xFF:
        v7 = (unsigned __int8)sub_1E5DCF7A430(a1, &v9);
        result = v9;
        if ( !v9 )
        {
          *a2 = v7 + 253;
          return 0;
        }
        break;
      case 0xFE:
        v8 = (unsigned __int8)sub_1E5DCF7A430(a1, &v9);
        result = v9;
        if ( !v9 )
        {
          *a2 = v8 + 506;
          return 0;
        }
        break;
      default:
        *a2 = v4;
        return 0;
    }
  }
  return result;
}

