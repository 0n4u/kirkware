// RVA 0x566a30  size 22 B  kind function
// class -
// symbol sub_1E5DD166A30  category unclassified
// body is Hex-Rays output, unmodified: 00566a30.c
// RVA 0x566A30  EA 0x1E5DD166A30  size 22
// name sub_1E5DD166A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD166A30()
{
  if ( (dword_1E5DD3E62B4 & 3) == 3 )
    return sub_1E5DD16A480();
  else
    return sub_1E5DD166A50();
}

