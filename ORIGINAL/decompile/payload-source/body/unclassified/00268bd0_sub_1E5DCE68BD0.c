// RVA 0x268bd0  size 111 B  kind function
// class -
// symbol sub_1E5DCE68BD0  category unclassified
// body is Hex-Rays output, unmodified: 00268bd0.c
// RVA 0x268BD0  EA 0x1E5DCE68BD0  size 111
// name sub_1E5DCE68BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE68BD0(_DWORD *a1, _DWORD *a2, char *a3)
{
  _DWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 2;
    v5 = (char *)(a3 - (char *)a1);
    do
    {
      *(_QWORD *)a3 = 0;
      *(_QWORD *)&v5[(_QWORD)v4] = 0;
      if ( *(_QWORD *)v4 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 8LL));
      *(_QWORD *)a3 = *((_QWORD *)v4 - 1);
      a3 += 24;
      *(_QWORD *)&v5[(_QWORD)v4] = *(_QWORD *)v4;
      *(_DWORD *)&v5[(_QWORD)v4 + 8] = v4[2];
      v4 += 6;
    }
    while ( v4 - 2 != a2 );
  }
  sub_1E5DCE66A00((__int64)a3, (__int64)a3);
  return a3;
}

