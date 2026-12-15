// RVA 0x93820  size 126 B  kind function
// class -
// symbol sub_1E5DCC93820  category crt-stl
// body is Hex-Rays output, unmodified: 00093820.c
// RVA 0x93820  EA 0x1E5DCC93820  size 126
// name sub_1E5DCC93820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC93820(const void *a1)
{
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+28h] [rbp-40h] BYREF

  if ( !a1 )
    return 0;
  memset(&Buffer, 0, sizeof(Buffer));
  if ( !VirtualQuery(a1, &Buffer, 0x30u) )
    return 0;
  if ( Buffer.State == 4096 )
    return LOBYTE(Buffer.Protect) != 1;
  return 0;
}

