// RVA 0x15a80  size 4 B  kind method
// class NetMessageWriteable  vtable slot 2
// symbol NetMessageWriteable::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00015a80.c
// RVA 0x15A80  EA 0x1E5DCC15A80  size 4
// name NetMessageWriteable::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall NetMessageWriteable::vfunc2(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 8) = a2;
}

