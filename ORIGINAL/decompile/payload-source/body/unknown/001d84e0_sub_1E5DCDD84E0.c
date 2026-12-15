// RVA 0x1d84e0  size 82 B  kind function
// class -
// symbol sub_1E5DCDD84E0  category unknown
// body is Hex-Rays output, unmodified: 001d84e0.c
// RVA 0x1D84E0  EA 0x1E5DCDD84E0  size 82
// name sub_1E5DCDD84E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD84E0(unsigned __int8 *a1, int a2)
{
  unsigned int v4; // eax

  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    v4 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
    return sub_1E5DCDD8440(v4, a2 | 0x141);
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    return 0;
  }
}

