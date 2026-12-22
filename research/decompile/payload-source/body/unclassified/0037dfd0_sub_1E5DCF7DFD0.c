// RVA 0x37dfd0  size 39 B  kind function
// class -
// symbol sub_1E5DCF7DFD0  category unclassified
// body is Hex-Rays output, unmodified: 0037dfd0.c
// RVA 0x37DFD0  EA 0x1E5DCF7DFD0  size 39
// name sub_1E5DCF7DFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF7DFD0(_BYTE **a1, _BYTE **a2)
{
  _BYTE *v2; // rdx
  _BYTE *v3; // rcx

  v2 = *a2;
  v3 = *a1;
  return *v3 == *v2 && (unsigned int)sub_1E5DD16BEE0(v3, v2) == 0;
}

