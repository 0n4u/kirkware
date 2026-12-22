// RVA 0x444a60  size 83 B  kind function
// class -
// symbol sub_1E5DD044A60  category unclassified
// body is Hex-Rays output, unmodified: 00444a60.c
// RVA 0x444A60  EA 0x1E5DD044A60  size 83
// name sub_1E5DD044A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD044A60(_DWORD *a1, __int64 a2)
{
  int v2; // eax

  v2 = a1[89] & 0x8000;
  if ( (a1[90] & 0x100000) == 0 )
  {
    if ( !v2 || !a1[142] )
      sub_1E5DD044CD0(a1, a2);
    sub_1E5DD044AE0(a1, a2);
  }
  if ( v2 && a1[142] )
    return sub_1E5DD044B80();
  else
    return sub_1E5DD045270(a1, a2);
}

