// RVA 0x1d3c30  size 125 B  kind function
// class -
// symbol sub_1E5DCDD3C30  category unclassified
// body is Hex-Rays output, unmodified: 001d3c30.c
// RVA 0x1D3C30  EA 0x1E5DCDD3C30  size 125
// name sub_1E5DCDD3C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCDD3C30(unsigned int a1)
{
  unsigned int v1; // edx

  v1 = a1;
  if ( a1 <= 0x1FF )
  {
    v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 4LL * (int)a1 + 240);
    if ( v1 == -1 )
      return "N/A";
  }
  if ( !v1 )
    return "None";
  if ( (v1 & 0xF800) != 0 )
    v1 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, v1);
  if ( v1 - 512 <= 0x99 )
    return off_1E5DD256840[(int)v1 - 512];
  else
    return "Unknown";
}

