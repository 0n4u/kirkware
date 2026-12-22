// RVA 0x4bb4a0  size 172 B  kind method
// class ix::SocketMbedTLS  vtable slot 4
// symbol ix::SocketMbedTLS::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 004bb4a0.c
// RVA 0x4BB4A0  EA 0x1E5DD0BB4A0  size 172
// name ix::SocketMbedTLS::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ix::SocketMbedTLS::vfunc4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi

  v3 = a1 + 3744;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v3 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v3 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v7 = sub_1E5DD142BB0(a1 + 104, a2, a3);
  v12 = v7;
  if ( v7 <= 0 )
  {
    if ( ((v7 + 26880LL) & 0xFFFFFFFFFFFFFF7FuLL) == 0 )
      *(_DWORD *)sub_1E5DD0C5C70(v9, v8, v10, v11) = 10035;
    v12 = -1;
  }
  sub_1E5DD0A02D0(v3);
  return v12;
}

