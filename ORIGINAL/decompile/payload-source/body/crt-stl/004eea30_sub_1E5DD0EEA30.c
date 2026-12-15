// RVA 0x4eea30  size 76 B  kind function
// class -
// symbol sub_1E5DD0EEA30  category crt-stl
// body is Hex-Rays output, unmodified: 004eea30.c
// RVA 0x4EEA30  EA 0x1E5DD0EEA30  size 76
// name sub_1E5DD0EEA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EEA30(unsigned int *a1, char a2)
{
  unsigned int v3; // edi
  int v5; // ebx

  v3 = a2 & 0x1F;
  if ( (a2 & 0x1F) != 0 )
  {
    v5 = sub_1E5DD0EEC00();
    *a1 = v5 & sub_1E5DD0EEBF0(v3);
  }
  else
  {
    *a1 = v3;
  }
  return 0;
}

