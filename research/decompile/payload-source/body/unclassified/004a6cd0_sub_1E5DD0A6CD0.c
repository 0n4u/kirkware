// RVA 0x4a6cd0  size 104 B  kind function
// class -
// symbol sub_1E5DD0A6CD0  category unclassified
// body is Hex-Rays output, unmodified: 004a6cd0.c
// RVA 0x4A6CD0  EA 0x1E5DD0A6CD0  size 104
// name sub_1E5DD0A6CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0A6CD0(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r8
  unsigned __int8 *v3; // r9

  v2 = a2;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v3 = &a2[*((_QWORD *)a2 + 2)];
  }
  else
  {
    v3 = (unsigned __int8 *)(*((_QWORD *)a2 + 2) + *(_QWORD *)a2);
    v2 = *(unsigned __int8 **)a2;
  }
  if ( *(_QWORD *)(a1 + 24) <= 0xFu )
    return sub_1E5DD0A6750((unsigned __int8 *)a1, (unsigned __int8 *)(a1 + *(_QWORD *)(a1 + 16)), v2, v3);
  else
    return sub_1E5DD0A6750(*(unsigned __int8 **)a1, (unsigned __int8 *)(*(_QWORD *)(a1 + 16) + *(_QWORD *)a1), v2, v3);
}

