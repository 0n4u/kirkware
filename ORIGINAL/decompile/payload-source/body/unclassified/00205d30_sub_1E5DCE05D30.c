// RVA 0x205d30  size 59 B  kind function
// class -
// symbol sub_1E5DCE05D30  category unclassified
// body is Hex-Rays output, unmodified: 00205d30.c
// RVA 0x205D30  EA 0x1E5DCE05D30  size 59
// name sub_1E5DCE05D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE05D30()
{
  LPARAM v0; // rcx

  v0 = GetMessageExtraInfo() & 0xFFFFFF80LL;
  if ( v0 == 4283520768LL )
    return 2;
  else
    return v0 == 4283520896LL;
}

