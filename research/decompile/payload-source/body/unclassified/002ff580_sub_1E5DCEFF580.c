// RVA 0x2ff580  size 55 B  kind function
// class -
// symbol sub_1E5DCEFF580  category unclassified
// body is Hex-Rays output, unmodified: 002ff580.c
// RVA 0x2FF580  EA 0x1E5DCEFF580  size 55
// name sub_1E5DCEFF580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCEFF580(const void *a1)
{
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-38h] BYREF

  VirtualQuery(a1, &Buffer, 0x30u);
  return Buffer.State == 4096 && (Buffer.Protect & 0xF0) != 0;
}

