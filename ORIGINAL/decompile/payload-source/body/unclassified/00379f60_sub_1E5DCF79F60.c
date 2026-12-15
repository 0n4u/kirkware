// RVA 0x379f60  size 69 B  kind function
// class -
// symbol sub_1E5DCF79F60  category unclassified
// body is Hex-Rays output, unmodified: 00379f60.c
// RVA 0x379F60  EA 0x1E5DCF79F60  size 69
// name sub_1E5DCF79F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79F60(_QWORD *a1)
{
  __int64 v2; // rcx

  if ( a1[4] )
  {
    v2 = a1[6];
    if ( *a1 )
      (*(void (**)(void))(v2 + 16))();
    *a1 = 0;
    a1[7] = 0;
    a1[8] = 0;
    return 0;
  }
  else
  {
    a1[7] = 0;
    a1[8] = 0;
    return 0;
  }
}

