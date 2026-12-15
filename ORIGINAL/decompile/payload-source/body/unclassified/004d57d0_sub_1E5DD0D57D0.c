// RVA 0x4d57d0  size 96 B  kind function
// class -
// symbol sub_1E5DD0D57D0  category unclassified
// body is Hex-Rays output, unmodified: 004d57d0.c
// RVA 0x4D57D0  EA 0x1E5DD0D57D0  size 96
// name sub_1E5DD0D57D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D57D0(unsigned __int16 *a1, _DWORD *a2)
{
  int v3; // r8d
  int v5; // eax

  *a2 = 0;
  v3 = *a1;
  if ( ((unsigned int)(v3 - 65) <= 0x19 || (unsigned int)(v3 - 97) <= 0x19) && a1[1] == 58 )
  {
    if ( !a1[2] )
    {
      sub_1E5DD0C5C00(2u);
      return 0;
    }
    if ( (unsigned int)(v3 - 65) <= 0x19 )
      v3 += 32;
    v5 = v3 - 96;
  }
  else
  {
    v5 = sub_1E5DD0E6AC4();
  }
  *a2 = v5;
  return 1;
}

