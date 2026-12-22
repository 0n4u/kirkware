// RVA 0x4dea04  size 68 B  kind function
// class -
// symbol sub_1E5DD0DEA04  category unclassified
// body is Hex-Rays output, unmodified: 004dea04.c
// RVA 0x4DEA04  EA 0x1E5DD0DEA04  size 68
// name sub_1E5DD0DEA04
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0DEA04()
{
  byte_1E5DD3E5C8C = sub_1E5DD0E30F4();
  dwFlsIndex = FlsAlloc((PFLS_CALLBACK_FUNCTION)Callback);
  if ( dwFlsIndex == -1 )
    return 0;
  if ( !sub_1E5DD0DE918() )
  {
    sub_1E5DD0DEA48(0);
    return 0;
  }
  return 1;
}

