// RVA 0x4e7df0  size 61 B  kind function
// class -
// symbol sub_1E5DD0E7DF0  category unknown
// body is Hex-Rays output, unmodified: 004e7df0.c
// RVA 0x4E7DF0  EA 0x1E5DD0E7DF0  size 61
// name sub_1E5DD0E7DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E7DF0(double a1)
{
  _DWORD *v1; // rax

  LOBYTE(v1) = fabs(a1) >= INFINITY;
  if ( (_BYTE)v1 == 1 )
  {
    v1 = sub_1E5DD0C5C70();
    *v1 = 34;
  }
  return (char)v1;
}

