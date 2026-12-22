// RVA 0x27b040  size 134 B  kind function
// class -
// symbol sub_1E5DCE7B040  category unclassified
// body is Hex-Rays output, unmodified: 0027b040.c
// RVA 0x27B040  EA 0x1E5DCE7B040  size 134
// name sub_1E5DCE7B040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7B040(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax

  if ( a3 )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(a3 + 16);
      if ( v7 == a2 )
        break;
      if ( -2 - a4 == v7 )
        return 0;
      v8 = *(_QWORD *)(a3 + 8);
      a3 = v8;
      if ( !v8 )
        return a3;
      v9 = *(unsigned int *)(v8 + 16);
      if ( (int)v9 < 0 )
      {
        v10 = sub_1E5DCE7B040(a1, v9, v8, a4);
        if ( !v10 )
          return 0;
        a3 = *(_QWORD *)(v10 + 8);
        if ( !a3 )
          return a3;
      }
    }
  }
  return a3;
}

