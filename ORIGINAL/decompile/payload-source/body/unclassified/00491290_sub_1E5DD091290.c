// RVA 0x491290  size 243 B  kind function
// class -
// symbol sub_1E5DD091290  category unclassified
// body is Hex-Rays output, unmodified: 00491290.c
// RVA 0x491290  EA 0x1E5DD091290  size 243
// name sub_1E5DD091290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091290(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r10
  unsigned int v6; // edi
  unsigned __int64 v7; // r11
  char v8; // al
  _QWORD v10[3]; // [rsp+0h] [rbp-18h] BYREF

  v5 = *a4;
  v6 = 0;
  v10[0] = 0;
  if ( a2 )
  {
    if ( v5 >= a5 )
      return 10;
  }
  else
  {
    a2 = v10;
    if ( v5 >= a5 )
      return 11;
  }
  if ( *a2 >= 9u || a1 > 0x7FFFFFFFFFFFFFFFLL )
    return 11;
  v7 = a1 >> (7 * (unsigned __int8)*a2);
  if ( v7 < 0x80 )
  {
LABEL_8:
    *(_BYTE *)(v5 + a3) = v7;
    ++*a2;
    *a4 = v5 + 1;
    LOBYTE(v6) = a2 != v10;
    return v6;
  }
  else
  {
    while ( 1 )
    {
      ++*a2;
      v8 = v7 | 0x80;
      v7 >>= 7;
      *(_BYTE *)(v5 + a3) = v8;
      *a4 = ++v5;
      if ( v5 == a5 )
        break;
      if ( v7 < 0x80 )
        goto LABEL_8;
    }
    if ( a2 == v10 )
      return 11;
    return v6;
  }
}

