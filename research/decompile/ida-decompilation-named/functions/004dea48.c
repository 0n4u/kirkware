// RVA 0x4DEA48  EA 0x1E5DD0DEA48  size 34
// name sub_1E5DD0DEA48
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0DEA48()
{
  if ( dwFlsIndex != -1 )
  {
    FlsFree(dwFlsIndex);
    dwFlsIndex = -1;
  }
  return 1;
}

