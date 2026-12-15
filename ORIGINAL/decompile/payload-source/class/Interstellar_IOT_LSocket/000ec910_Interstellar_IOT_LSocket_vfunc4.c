// RVA 0xec910  size 239 B  kind method
// class Interstellar::IOT::LSocket  vtable slot 4
// symbol Interstellar::IOT::LSocket::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 000ec910.c
// RVA 0xEC910  EA 0x1E5DCCEC910  size 239
// name Interstellar::IOT::LSocket::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall Interstellar::IOT::LSocket::vfunc4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // [rsp+30h] [rbp-88h]
  __int64 v4; // [rsp+50h] [rbp-68h]
  __int64 v5; // [rsp+60h] [rbp-58h]
  _BYTE v6[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+88h] [rbp-30h] BYREF

  result = a1;
  if ( *(_QWORD *)(a1 + 2120) )
  {
    v3 = (_QWORD *)sub_1E5DCC0F400((__int64)v6, a2);
    sub_1E5DCC55850(*(_QWORD *)(a1 + 2112), v3);
    v5 = *(_QWORD *)(a1 + 2120);
    v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"ping");
    return sub_1E5DCD4CE20(v5, *(_QWORD *)(a1 + 2112), v4, 1);
  }
  return result;
}

