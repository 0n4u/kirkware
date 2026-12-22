// RVA 0x4bda74  size 47 B  kind function
// class -
// symbol sub_1E5DD0BDA74  category unclassified
// body is Hex-Rays output, unmodified: 004bda74.c
// RVA 0x4BDA74  EA 0x1E5DD0BDA74  size 47
// name sub_1E5DD0BDA74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BDA74(__int64 a1)
{
  _QWORD *i; // rdx

  for ( i = *(_QWORD **)(sub_1E5DD0BE3E4() + 88); ; i = (_QWORD *)i[1] )
  {
    if ( !i )
      return 1;
    if ( *i == a1 )
      break;
  }
  return 0;
}

