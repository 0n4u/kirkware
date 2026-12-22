// RVA 0x527c40  size 121 B  kind function
// class -
// symbol sub_1E5DD127C40  category unclassified
// body is Hex-Rays output, unmodified: 00527c40.c
// RVA 0x527C40  EA 0x1E5DD127C40  size 121
// name sub_1E5DD127C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD127C40(_OWORD *a1, _OWORD *a2)
{
  _OWORD *v2; // rcx

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  v2 = a1 + 8;
  *(v2 - 1) = a2[7];
  *v2 = a2[8];
  v2[1] = a2[9];
  v2[2] = a2[10];
  v2[3] = a2[11];
  v2[4] = a2[12];
}

