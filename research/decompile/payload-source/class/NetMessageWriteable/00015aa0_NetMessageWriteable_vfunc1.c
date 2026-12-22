// RVA 0x15aa0  size 5 B  kind method
// class NetMessageWriteable  vtable slot 1
// symbol NetMessageWriteable::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00015aa0.c
// RVA 0x15AA0  EA 0x1E5DCC15AA0  size 5
// name NetMessageWriteable::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall NetMessageWriteable::vfunc1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
}

