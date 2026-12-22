// RVA 0x4cc030  size 71 B  kind function
// class -
// symbol sub_1E5DD0CC030  category crt-stl
// body is Hex-Rays output, unmodified: 004cc030.c
// RVA 0x4CC030  EA 0x1E5DD0CC030  size 71
// name sub_1E5DD0CC030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC030(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rcx

  if ( a1 )
  {
    if ( a2 )
      *a2 = a1 + 8;
    if ( a3 )
      *a3 = a1;
    if ( a4 )
      *a4 = a1 + 16;
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
}

