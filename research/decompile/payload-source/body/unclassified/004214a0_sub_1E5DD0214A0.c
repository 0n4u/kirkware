// RVA 0x4214a0  size 94 B  kind function
// class -
// symbol sub_1E5DD0214A0  category unclassified
// body is Hex-Rays output, unmodified: 004214a0.c
// RVA 0x4214A0  EA 0x1E5DD0214A0  size 94
// name sub_1E5DD0214A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0214A0(__int64 a1, __int64 a2, _BYTE *a3, unsigned __int64 a4, _DWORD *a5)
{
  int v5; // eax

  if ( a4 <= 3
    || (unsigned __int8)(*a3 - 48) > 9u
    || (unsigned __int8)(a3[1] - 48) > 9u
    || (unsigned __int8)(a3[2] - 48) > 9u
    || a3[3] != 32 )
  {
    return 0;
  }
  v5 = sub_1E5DD0C6A98(a3, 0, 10);
  *a5 = sub_1E5DCFE84B0(v5);
  return 1;
}

