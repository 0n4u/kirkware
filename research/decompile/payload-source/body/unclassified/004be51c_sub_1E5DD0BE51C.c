// RVA 0x4be51c  size 71 B  kind function
// class -
// symbol sub_1E5DD0BE51C  category unclassified
// body is Hex-Rays output, unmodified: 004be51c.c
// RVA 0x4BE51C  EA 0x1E5DD0BE51C  size 71
// name sub_1E5DD0BE51C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0BE51C()
{
  DWORD v0; // eax

  v0 = sub_1E5DD0C1930(sub_1E5DD0BE37C);
  dword_1E5DD2F8F90 = v0;
  if ( v0 != -1 )
  {
    if ( (unsigned int)sub_1E5DD0C1A08(v0, &unk_1E5DD3E5770) )
    {
      dword_1E5DD3E57E8 = -2;
      return 1;
    }
    sub_1E5DD0BE564();
  }
  return 0;
}

