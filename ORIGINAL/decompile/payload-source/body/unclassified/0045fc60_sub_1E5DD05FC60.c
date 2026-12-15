// RVA 0x45fc60  size 78 B  kind function
// class -
// symbol sub_1E5DD05FC60  category unclassified
// body is Hex-Rays output, unmodified: 0045fc60.c
// RVA 0x45FC60  EA 0x1E5DD05FC60  size 78
// name sub_1E5DD05FC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD05FC60()
{
  off_1E5DD2F76E0 = &off_1E5DD2F7BD8;
  if ( (unsigned int)sub_1E5DD05E770() )
  {
    off_1E5DD2F76E0 = &off_1E5DD2F7BF8;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1E5DD05E790() )
      off_1E5DD2F76E0 = &off_1E5DD2F7BE8;
    return 0;
  }
}

