// RVA 0xec6c0  size 291 B  kind method
// class Interstellar::IOT::LSocket  vtable slot 2
// symbol Interstellar::IOT::LSocket::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 000ec6c0.c
// RVA 0xEC6C0  EA 0x1E5DCCEC6C0  size 291
// name Interstellar::IOT::LSocket::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall Interstellar::IOT::LSocket::vfunc2(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v4; // [rsp+38h] [rbp-80h]
  __int64 v5; // [rsp+58h] [rbp-60h]
  __int64 v6; // [rsp+68h] [rbp-50h]
  _BYTE v7[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+90h] [rbp-28h] BYREF

  result = a1;
  if ( *(_QWORD *)(a1 + 2120) )
  {
    qword_1E5DD3EA590(*(_QWORD *)(a1 + 2112));
    v4 = (_QWORD *)sub_1E5DCC0F400((__int64)v7, a3);
    sub_1E5DCC55850(*(_QWORD *)(a1 + 2112), v4);
    v6 = *(_QWORD *)(a1 + 2120);
    v5 = sub_1E5DCC0CA20((__int64)v8, (__int64)"close");
    return sub_1E5DCD4CE20(v6, *(_QWORD *)(a1 + 2112), v5, 2);
  }
  return result;
}

