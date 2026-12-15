// RVA 0x4b1e80  size 110 B  kind method
// class ix::Socket  vtable slot 3
// symbol ix::Socket::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004b1e80.c
// RVA 0x4B1E80  EA 0x1E5DD0B1E80  size 110
// name ix::Socket::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ix::Socket::vfunc3(__int64 a1)
{
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 16) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 92) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 92) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( *(_DWORD *)(a1 + 8) != -1 )
  {
    closesocket(*(int *)(a1 + 8));
    _InterlockedExchange((volatile __int32 *)(a1 + 8), -1);
  }
  return sub_1E5DD0A02D0(a1 + 16);
}

