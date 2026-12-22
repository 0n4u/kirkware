// RVA 0x4e3e60  size 51 B  kind function
// class -
// symbol sub_1E5DD0E3E60  category crt-stl
// body is Hex-Rays output, unmodified: 004e3e60.c
// RVA 0x4E3E60  EA 0x1E5DD0E3E60  size 51
// name sub_1E5DD0E3E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0E3E60(int a1)
{
  int v1; // ecx

  v1 = a1 - 1;
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      *(_DWORD *)sub_1E5DD0C5C70() = 34;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 33;
  }
}

