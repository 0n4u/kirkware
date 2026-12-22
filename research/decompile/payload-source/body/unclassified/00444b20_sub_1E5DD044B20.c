// RVA 0x444b20  size 90 B  kind function
// class -
// symbol sub_1E5DD044B20  category unclassified
// body is Hex-Rays output, unmodified: 00444b20.c
// RVA 0x444B20  EA 0x1E5DD044B20  size 90
// name sub_1E5DD044B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD044B20(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax

  if ( (*(_DWORD *)(a1 + 356) & 0x8000) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 360);
    if ( a3 >= 1 )
    {
      if ( (v4 & 0x400000) != 0 )
        return sub_1E5DD045270(a1, a2);
    }
    else if ( (v4 & 0x200000) != 0 )
    {
      return sub_1E5DD045270(a1, a2);
    }
    sub_1E5DD044CD0(a1, a2);
  }
  if ( a3 >= 2 && (*(_DWORD *)(a1 + 360) & 0x100000) == 0 )
    sub_1E5DD044AE0(a1, a2);
  return sub_1E5DD044B80();
}

