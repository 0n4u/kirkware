// RVA 0x4ba6c0  size 191 B  kind method
// class ix::SocketMbedTLS  vtable slot 3
// symbol ix::SocketMbedTLS::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004ba6c0.c
// RVA 0x4BA6C0  EA 0x1E5DD0BA6C0  size 191
// name ix::SocketMbedTLS::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ix::SocketMbedTLS::vfunc3(__int64 a1)
{
  __int64 v2; // rbx

  v2 = a1 + 3744;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD138020(a1 + 104);
  sub_1E5DD137B40(a1 + 672);
  sub_1E5DD0F96F0(a1 + 1896);
  sub_1E5DD0F8F80(a1 + 1064);
  sub_1E5DD15F540((LPVOID)(a1 + 2240));
  sub_1E5DD15F540((LPVOID)(a1 + 2984));
  sub_1E5DD0FEB40(a1 + 3728);
  sub_1E5DD0F9CF0();
  ix::Socket::vfunc3(a1);
  return sub_1E5DD0A02D0(v2);
}

