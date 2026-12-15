// RVA 0x3b36d0  size 126 B  kind function
// class -
// symbol sub_1E5DCFB36D0  category unclassified
// body is Hex-Rays output, unmodified: 003b36d0.c
// RVA 0x3B36D0  EA 0x1E5DCFB36D0  size 126
// name sub_1E5DCFB36D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB36D0(__int64 a1, int a2, int a3, int a4)
{
  _BYTE *v4; // rax
  unsigned __int64 v6; // rdx
  int v8; // edi
  unsigned int v9; // r8d

  v4 = *(_BYTE **)a1;
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 < v6 )
  {
    v8 = 13825;
    do
    {
      v9 = (unsigned __int8)*v4;
      if ( (_BYTE)v9 != 32 && ((unsigned __int8)v9 > 0xDu || !_bittest(&v8, v9)) )
      {
        if ( (_BYTE)v9 != 37 )
          break;
        do
        {
          if ( *v4 == 13 )
            break;
          if ( *v4 == 10 )
            break;
          ++v4;
        }
        while ( (unsigned __int64)v4 < v6 );
      }
      ++v4;
    }
    while ( (unsigned __int64)v4 < v6 );
  }
  *(_QWORD *)a1 = v4;
  return sub_1E5DCFBE6F0(a1, v6, a2, a3, a4);
}

