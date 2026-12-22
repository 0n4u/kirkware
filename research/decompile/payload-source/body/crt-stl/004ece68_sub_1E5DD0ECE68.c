// RVA 0x4ece68  size 79 B  kind function
// class -
// symbol sub_1E5DD0ECE68  category crt-stl
// body is Hex-Rays output, unmodified: 004ece68.c
// RVA 0x4ECE68  EA 0x1E5DD0ECE68  size 79
// name sub_1E5DD0ECE68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ECE68(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 *v2; // r8
  unsigned int v3; // r9d
  __int16 v4; // ax
  int v5; // ecx

  v1 = *a1;
  v2 = a1 + 1;
  v3 = 0;
  while ( v1 )
  {
    if ( (unsigned __int16)(v1 - 97) > 5u )
    {
      if ( (unsigned __int16)(v1 - 65) > 5u )
        goto LABEL_7;
      v4 = -7;
    }
    else
    {
      v4 = -39;
    }
    v1 += v4;
LABEL_7:
    v5 = v1;
    v1 = *v2;
    v3 = v5 + 16 * v3 - 48;
    ++v2;
  }
  return v3;
}

