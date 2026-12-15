// RVA 0xec630  size 140 B  kind method
// class Interstellar::IOT::LSocket  vtable slot 1
// symbol Interstellar::IOT::LSocket::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000ec630.c
// RVA 0xEC630  EA 0x1E5DCCEC630  size 140
// name Interstellar::IOT::LSocket::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall Interstellar::IOT::LSocket::vfunc1(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp-48h]
  __int64 v3; // [rsp+40h] [rbp-38h]
  _BYTE v4[48]; // [rsp+48h] [rbp-30h] BYREF

  result = a1;
  if ( *(_QWORD *)(a1 + 2120) )
  {
    v3 = *(_QWORD *)(a1 + 2120);
    v2 = sub_1E5DCC0CA20((__int64)v4, (__int64)"open");
    return sub_1E5DCD4CE20(v3, *(_QWORD *)(a1 + 2112), v2, 0);
  }
  return result;
}

