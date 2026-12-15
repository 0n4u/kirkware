// RVA 0x4b6c20  size 52 B  kind method
// class ix::SocketMbedTLS  vtable slot 0
// symbol ix::SocketMbedTLS::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004b6c20.c
// RVA 0x4B6C20  EA 0x1E5DD0B6C20  size 52
// name ix::SocketMbedTLS::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall ix::SocketMbedTLS::vfunc0(LPVOID lpMem, char a2)
{
  sub_1E5DD0BA350();
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

