// RVA 0x2120c0  size 238 B  kind function
// class -
// symbol sub_1E5DCE120C0  category unknown
// body is Hex-Rays output, unmodified: 002120c0.c
// RVA 0x2120C0  EA 0x1E5DCE120C0  size 238
// name sub_1E5DCE120C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE120C0(_BYTE *a1)
{
  char i; // al
  __int64 result; // rax
  char v3; // al
  unsigned __int8 *j; // rdx
  unsigned __int8 v5; // r9
  unsigned __int8 *v6; // rax
  unsigned int v7; // ecx
  int v8; // r10d
  unsigned __int8 k; // al
  unsigned __int8 v10; // cl

  for ( i = *a1; i; ++a1 )
  {
    if ( i == 37 )
    {
      if ( a1[1] != 37 )
        break;
      ++a1;
    }
    i = a1[1];
  }
  if ( *a1 != 37 )
    return 3;
  v3 = a1[1];
  for ( j = a1 + 1; v3 >= 48; v3 = *++j )
  {
    if ( (unsigned __int8)v3 > 0x39u )
      break;
  }
  result = 0x7FFFFFFF;
  if ( *j == 46 )
  {
    v5 = j[1];
    v6 = j + 1;
    v7 = 0;
    v8 = 0;
    if ( v5 == 45 )
    {
      v5 = j[2];
      v6 = j + 2;
      v8 = 1;
    }
    j = v6 + 1;
    if ( v5 != 43 )
      j = v6;
    for ( k = *j; (char)*j >= 48; k = *j )
    {
      if ( k > 0x39u )
        break;
      ++j;
      v7 = k + 2 * (5 * v7 - 24);
    }
    result = -v7;
    if ( !v8 )
      result = v7;
    if ( (unsigned int)result >= 0x64 )
      result = 3;
  }
  v10 = *j;
  if ( *j == 101 || v10 == 69 )
    result = 0xFFFFFFFFLL;
  if ( ((v10 - 71) & 0xDF) == 0 && (_DWORD)result == 0x7FFFFFFF )
    result = 0xFFFFFFFFLL;
  if ( (_DWORD)result == 0x7FFFFFFF )
    return 3;
  return result;
}

