// RVA 0x719e0  size 105 B  kind function
// class -
// symbol sub_1E5DCC719E0  category unclassified
// body is Hex-Rays output, unmodified: 000719e0.c
// RVA 0x719E0  EA 0x1E5DCC719E0  size 105
// name sub_1E5DCC719E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC719E0(__int64 a1, _DWORD *a2)
{
  if ( (unsigned int)qword_1E5DD3EA548(a1, 1) == 8 )
  {
    *a2 = 1;
    return qword_1E5DD3EA450(a1, 1);
  }
  else
  {
    *a2 = 0;
    return a1;
  }
}

