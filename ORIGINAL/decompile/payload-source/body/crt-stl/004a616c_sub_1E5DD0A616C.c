// RVA 0x4a616c  size 39 B  kind function
// class -
// symbol sub_1E5DD0A616C  category crt-stl
// body is Hex-Rays output, unmodified: 004a616c.c
// RVA 0x4A616C  EA 0x1E5DD0A616C  size 39
// name sub_1E5DD0A616C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0A616C(struct _FILETIME *a1)
{
  if ( qword_1E5DD3E5130 )
    qword_1E5DD3E5130();
  else
    GetSystemTimeAsFileTime(a1);
}

