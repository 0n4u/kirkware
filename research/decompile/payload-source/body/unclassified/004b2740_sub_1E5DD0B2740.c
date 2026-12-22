// RVA 0x4b2740  size 126 B  kind function
// class -
// symbol sub_1E5DD0B2740  category unclassified
// body is Hex-Rays output, unmodified: 004b2740.c
// RVA 0x4B2740  EA 0x1E5DD0B2740  size 126
// name sub_1E5DD0B2740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0B2740(_QWORD *a1, __int64 a2)
{
  unsigned __int8 v4; // bp
  unsigned __int8 v5; // bl
  unsigned __int8 v6; // di

  v4 = sub_1E5DD0AC1A0(a2);
  v5 = sub_1E5DD0AC190(a2);
  v6 = sub_1E5DD0AC1B0(a2);
  return (unsigned __int8)sub_1E5DD0B9270(*a1, v5, v4) && (unsigned __int8)sub_1E5DD0B92F0(a1[1], v6, v4);
}

