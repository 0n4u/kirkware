// RVA 0x494350  size 148 B  kind function
// class -
// symbol sub_1E5DD094350  category unclassified
// body is Hex-Rays output, unmodified: 00494350.c
// RVA 0x494350  EA 0x1E5DD094350  size 148
// name sub_1E5DD094350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD094350(_QWORD *a1, __int64 a2, int *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  int v9; // eax

  if ( a4 )
  {
    if ( a4 != 4 )
      return 8;
    v8 = (_DWORD *)sub_1E5DD087470(4, a2);
    if ( !v8 )
      return 5;
    v9 = *a3;
    *v8 = *a3;
    if ( !v9 )
    {
      sub_1E5DD087A50(v8, a2);
      return 0;
    }
    *a1 = v8;
  }
  return 0;
}

