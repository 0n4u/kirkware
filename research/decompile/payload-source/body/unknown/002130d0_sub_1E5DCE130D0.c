// RVA 0x2130d0  size 91 B  kind function
// class -
// symbol sub_1E5DCE130D0  category unknown
// body is Hex-Rays output, unmodified: 002130d0.c
// RVA 0x2130D0  EA 0x1E5DCE130D0  size 91
// name sub_1E5DCE130D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE130D0(_DWORD *a1, int a2)
{
  int v4; // ebx
  int v5; // edi
  bool v6; // cc

  if ( *(_BYTE *)(*(_QWORD *)a1 + 89LL) )
    return sub_1E5DCE12F80((__int64)a1, a2);
  v4 = a2 + 1;
  v5 = a1[3];
  v6 = a2 + 1 <= v5;
  if ( a2 + 1 < v5 )
  {
    do
    {
      if ( sub_1E5DCE12D50((__int64)a1, v4) )
        break;
      ++v4;
    }
    while ( v4 < v5 );
    v6 = v4 <= v5;
  }
  if ( !v6 )
    return (unsigned int)v5;
  return (unsigned int)v4;
}

