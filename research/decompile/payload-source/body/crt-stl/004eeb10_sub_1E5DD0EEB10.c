// RVA 0x4eeb10  size 216 B  kind function
// class -
// symbol sub_1E5DD0EEB10  category crt-stl
// body is Hex-Rays output, unmodified: 004eeb10.c
// RVA 0x4EEB10  EA 0x1E5DD0EEB10  size 216
// name sub_1E5DD0EEB10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0EEB10()
{
  unsigned int v0; // r9d
  __int16 v1; // ax
  int v2; // r8d
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edx

  v0 = _mm_getcsr();
  v1 = v0 & 0x8040;
  if ( (v0 & 0x8040) == 0x8000 )
  {
    v2 = 3072;
  }
  else if ( v1 == 64 )
  {
    v2 = 2048;
  }
  else
  {
    v2 = 0;
    if ( v1 == -32704 )
      v2 = 1024;
  }
  v3 = v0 & 0x6000;
  if ( (v0 & 0x6000) != 0 )
  {
    if ( v3 == 0x2000 )
    {
      v4 = 256;
    }
    else if ( v3 == 0x4000 )
    {
      v4 = 512;
    }
    else
    {
      v4 = 768;
      if ( v3 != 24576 )
        v4 = 0;
    }
  }
  else
  {
    v4 = 0;
  }
  v5 = v4
     | v2
     | ((v0 & 0x180 | ((v0 & 0x200 | ((v0 & 0x400 | ((v0 & 0x800 | (v0 >> 2) & 0x400) >> 2)) >> 2)) >> 3)) >> 3);
  return v5 | (((4 * v5) | v5 & 0xFFFFFF00) << 22);
}

