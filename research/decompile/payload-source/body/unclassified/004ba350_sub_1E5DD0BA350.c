// RVA 0x4ba350  size 61 B  kind function
// class -
// symbol sub_1E5DD0BA350  category unclassified
// body is Hex-Rays output, unmodified: 004ba350.c
// RVA 0x4BA350  EA 0x1E5DD0BA350  size 61
// name sub_1E5DD0BA350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BA350(__int64 a1)
{
  *(_QWORD *)a1 = &ix::SocketMbedTLS::vtable;
  ix::SocketMbedTLS::vfunc3();
  sub_1E5DD0A7800((char **)(a1 + 3824));
  return sub_1E5DD0B1CE0(a1);
}

