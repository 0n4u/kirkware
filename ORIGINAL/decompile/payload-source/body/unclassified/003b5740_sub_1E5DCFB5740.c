// RVA 0x3b5740  size 280 B  kind function
// class -
// symbol sub_1E5DCFB5740  category unclassified
// body is Hex-Rays output, unmodified: 003b5740.c
// RVA 0x3B5740  EA 0x1E5DCFB5740  size 280
// name sub_1E5DCFB5740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5740(_BYTE **a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // r10
  int v4; // r9d
  bool v5; // si
  char v6; // di
  bool v8; // zf
  int v9; // r11d
  int v10; // ebp
  unsigned int v11; // ecx
  __int64 v12; // rcx
  int v13; // eax
  __int64 result; // rax

  v3 = *a1;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *a1 >= a2 || (unsigned int)(a3 - 2) > 0x22 )
    return 0;
  v8 = *v3 == 45;
  if ( *v3 == 45 )
  {
LABEL_6:
    v5 = v8;
    if ( ++v3 != a2 && *v3 != 45 && *v3 != 43 )
      goto LABEL_9;
    return 0;
  }
  if ( *v3 == 43 )
  {
    v8 = 0;
    goto LABEL_6;
  }
LABEL_9:
  v9 = 0x7FFFFFFF / a3;
  if ( v3 < a2 )
  {
    v10 = 13825;
    do
    {
      v11 = (unsigned __int8)*v3;
      if ( (_BYTE)v11 == 32 || (unsigned __int8)v11 <= 0xDu && _bittest(&v10, v11) )
        break;
      if ( (unsigned __int8)v11 >= 0x80u )
        break;
      v12 = v11 & 0x7F;
      v13 = byte_1E5DD19D210[v12];
      if ( byte_1E5DD19D210[v12] < 0 || v13 >= a3 )
        break;
      if ( v4 > v9 || v4 == v9 && (char)v13 > 0x7FFFFFFF % a3 )
        v6 = 1;
      else
        v4 = v13 + a3 * v4;
      ++v3;
    }
    while ( v3 < a2 );
  }
  *a1 = v3;
  if ( v6 )
    v4 = 0x7FFFFFFF;
  result = (unsigned int)-v4;
  if ( !v5 )
    return (unsigned int)v4;
  return result;
}

