// RVA 0x3b34e0  size 107 B  kind function
// class -
// symbol sub_1E5DCFB34E0  category unclassified
// body is Hex-Rays output, unmodified: 003b34e0.c
// RVA 0x3B34E0  EA 0x1E5DCFB34E0  size 107
// name sub_1E5DCFB34E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB34E0(__int64 a1, unsigned int a2)
{
  _BYTE *v2; // rax
  unsigned __int64 v4; // rdx
  int v5; // r11d
  unsigned int v6; // r8d

  v2 = *(_BYTE **)a1;
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 < v4 )
  {
    v5 = 13825;
    do
    {
      v6 = (unsigned __int8)*v2;
      if ( (_BYTE)v6 != 32 && ((unsigned __int8)v6 > 0xDu || !_bittest(&v5, v6)) )
      {
        if ( (_BYTE)v6 != 37 )
          break;
        do
        {
          if ( *v2 == 13 )
            break;
          if ( *v2 == 10 )
            break;
          ++v2;
        }
        while ( (unsigned __int64)v2 < v4 );
      }
      ++v2;
    }
    while ( (unsigned __int64)v2 < v4 );
  }
  *(_QWORD *)a1 = v2;
  return sub_1E5DCFB5860(a1, v4, a2);
}

