// RVA 0x4a6a20  size 101 B  kind function
// class -
// symbol sub_1E5DD0A6A20  category unclassified
// body is Hex-Rays output, unmodified: 004a6a20.c
// RVA 0x4A6A20  EA 0x1E5DD0A6A20  size 101
// name sub_1E5DD0A6A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0A6A20(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // r9

  if ( *((_QWORD *)a3 + 3) <= 0xFu )
  {
    v3 = &a3[*((_QWORD *)a3 + 2)];
  }
  else
  {
    v3 = (unsigned __int8 *)(*((_QWORD *)a3 + 2) + *(_QWORD *)a3);
    a3 = *(unsigned __int8 **)a3;
  }
  if ( *(_QWORD *)(a2 + 24) <= 0xFu )
    return sub_1E5DD0A6750((unsigned __int8 *)a2, (unsigned __int8 *)(a2 + *(_QWORD *)(a2 + 16)), a3, v3);
  else
    return sub_1E5DD0A6750(*(unsigned __int8 **)a2, (unsigned __int8 *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)a2), a3, v3);
}

