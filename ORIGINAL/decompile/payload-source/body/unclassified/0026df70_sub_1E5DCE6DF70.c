// RVA 0x26df70  size 51 B  kind function
// class -
// symbol sub_1E5DCE6DF70  category unclassified
// body is Hex-Rays output, unmodified: 0026df70.c
// RVA 0x26DF70  EA 0x1E5DCE6DF70  size 51
// name sub_1E5DCE6DF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6DF70(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8

  v1 = a1[11];
  v2 = *(int *)(v1 + 16);
  if ( a1[5] - a1[8] < v2 )
    return 0;
  a1[5] += -(int)v2;
  a1[11] = *(_QWORD *)(v1 + 8);
  return 1;
}

