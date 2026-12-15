// RVA 0x4b9270  size 117 B  kind function
// class -
// symbol sub_1E5DD0B9270  category unclassified
// body is Hex-Rays output, unmodified: 004b9270.c
// RVA 0x4B9270  EA 0x1E5DD0B9270  size 117
// name sub_1E5DD0B9270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B9270(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v4; // edi

  v4 = a3;
  if ( (unsigned int)sub_1E5DCF4B970((_QWORD *)(a1 + 16392), 0xFFFFFFFF, 8, -a2, 4, 0, "1.3.1", 88) )
    return 0;
  *(_DWORD *)a1 = v4 + 2;
  return 1;
}

