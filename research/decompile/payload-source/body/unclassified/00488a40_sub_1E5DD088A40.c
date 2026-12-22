// RVA 0x488a40  size 74 B  kind function
// class -
// symbol sub_1E5DD088A40  category unclassified
// body is Hex-Rays output, unmodified: 00488a40.c
// RVA 0x488A40  EA 0x1E5DD088A40  size 74
// name sub_1E5DD088A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD088A40(_QWORD *a1)
{
  _QWORD *v1; // rdi

  v1 = a1 + 10;
  if ( (unsigned __int8)sub_1E5DD08B6D0(a1 + 10) )
    return 1;
  *a1 = 33;
  a1[1] = v1;
  a1[2] = -1;
  return 0;
}

