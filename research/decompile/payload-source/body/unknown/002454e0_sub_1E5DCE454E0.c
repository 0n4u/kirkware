// RVA 0x2454e0  size 39 B  kind function
// class -
// symbol sub_1E5DCE454E0  category unknown
// body is Hex-Rays output, unmodified: 002454e0.c
// RVA 0x2454E0  EA 0x1E5DCE454E0  size 39
// name sub_1E5DCE454E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE454E0(unsigned __int8 a1)
{
  int v2; // eax

  v2 = sub_1E5DD0CB010(a1);
  if ( v2 || a1 == 95 )
    LOBYTE(v2) = 1;
  return v2;
}

