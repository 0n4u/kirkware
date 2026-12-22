// RVA 0x4b1e40  size 49 B  kind method
// class ix::Socket  vtable slot 1
// symbol ix::Socket::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 004b1e40.c
// RVA 0x4B1E40  EA 0x1E5DD0B1E40  size 49
// name ix::Socket::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ix::Socket::vfunc1(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 8) != -1 )
    return 1;
  sub_1E5DCC2A700(a2, "Socket is uninitialized", 0x17u);
  return 0;
}

