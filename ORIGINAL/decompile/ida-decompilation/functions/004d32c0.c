// RVA 0x4D32C0  EA 0x1E5DD0D32C0  size 100
// name sub_1E5DD0D32C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D32C0()
{
  __int16 v0; // ax
  float v1; // xmm0_4

  v0 = sub_1E5DD0E23B0();
  if ( v0 )
  {
    if ( (unsigned int)(v0 - 1) >= 2 )
    {
      v1 = sub_1E5DD0D3330();
      if ( v1 >= -2147483600.0 && v1 <= 2147483600.0 )
        return (unsigned int)(int)v1;
    }
    sub_1E5DD0E3690(1);
  }
  return 0;
}

