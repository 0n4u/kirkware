// RVA 0x402cd0  size 59 B  kind function
// class -
// symbol sub_1E5DD002CD0  category unclassified
// body is Hex-Rays output, unmodified: 00402cd0.c
// RVA 0x402CD0  EA 0x1E5DD002CD0  size 59
// name sub_1E5DD002CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD002CD0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = *(_QWORD **)(a2 + 616);
  return v3 && !*(_BYTE *)(v3[3] + 957LL) && (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*v3 + 96LL))(v3, a1);
}

