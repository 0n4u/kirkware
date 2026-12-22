// RVA 0x51dbc0  size 56 B  kind function
// class -
// symbol sub_1E5DD11DBC0  category unclassified
// body is Hex-Rays output, unmodified: 0051dbc0.c
// RVA 0x51DBC0  EA 0x1E5DD11DBC0  size 56
// name sub_1E5DD11DBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DBC0(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = "rsa.N";
  *(_DWORD *)a2 = 1;
  *(_DWORD *)(a2 + 24) = 1;
  *(_QWORD *)(a2 + 16) = v2 + 16;
  *(_QWORD *)(a2 + 32) = "rsa.E";
  *(_QWORD *)(a2 + 40) = v2 + 32;
  return v2 + 32;
}

