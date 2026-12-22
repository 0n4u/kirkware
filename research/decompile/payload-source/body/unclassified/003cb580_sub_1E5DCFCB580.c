// RVA 0x3cb580  size 139 B  kind function
// class -
// symbol sub_1E5DCFCB580  category unclassified
// body is Hex-Rays output, unmodified: 003cb580.c
// RVA 0x3CB580  EA 0x1E5DCFCB580  size 139
// name sub_1E5DCFCB580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB580(__int64 a1, int *a2)
{
  int v2; // edi
  int v4; // ebx
  char v6; // r8
  __int64 result; // rax
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0;
  v4 = 0;
  while ( 1 )
  {
    v6 = sub_1E5DCF7A430(a1, &v8);
    result = v8;
    if ( v8 )
      break;
    if ( !v4 && v6 == (char)0x80 || (v2 & 0xFE000000) != 0 )
      return 8;
    v2 = (v2 << 7) | v6 & 0x7F;
    if ( v6 >= 0 )
    {
      *a2 = v2;
      return 0;
    }
    if ( ++v4 >= 5 )
      return 8;
  }
  return result;
}

