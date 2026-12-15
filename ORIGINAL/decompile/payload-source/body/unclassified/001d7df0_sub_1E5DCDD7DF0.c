// RVA 0x1d7df0  size 62 B  kind function
// class -
// symbol sub_1E5DCDD7DF0  category unclassified
// body is Hex-Rays output, unmodified: 001d7df0.c
// RVA 0x1D7DF0  EA 0x1E5DCDD7DF0  size 62
// name sub_1E5DCDD7DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD7DF0(unsigned __int8 *a1, __int16 a2)
{
  int v4; // eax

  if ( (a2 & 0x80u) != 0 )
    return sub_1E5DCDD7D70(0, a2);
  v4 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
  return sub_1E5DCDD7D70(v4, a2);
}

