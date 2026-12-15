// RVA 0x4fb390  size 114 B  kind function
// class -
// symbol sub_1E5DD0FB390  category unclassified
// body is Hex-Rays output, unmodified: 004fb390.c
// RVA 0x4FB390  EA 0x1E5DD0FB390  size 114
// name sub_1E5DD0FB390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB390(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx

  *a4 = 0;
  if ( !*a1 )
    return 4294967159LL;
  if ( *a1 == 1 )
    v6 = sub_1E5DD114320(a1 + 2);
  else
    v6 = -137;
  if ( *a1 )
  {
    if ( *a1 == 1 )
      sub_1E5DD113FA0(a1 + 2);
    *a1 = 0;
  }
  return v6;
}

