// RVA 0x9da60  size 403 B  kind function
// class -
// symbol sub_1E5DCC9DA60  category unknown
// body is Hex-Rays output, unmodified: 0009da60.c
// RVA 0x9DA60  EA 0x1E5DCC9DA60  size 403
// name sub_1E5DCC9DA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9DA60(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  void **v4; // [rsp+38h] [rbp-A0h]
  void **v5; // [rsp+48h] [rbp-90h]
  _QWORD v6[4]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v7[4]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+B0h] [rbp-28h] BYREF

  sub_1E5DCC55970(*a1, *((_DWORD *)a1 + 2));
  if ( !sub_1E5DCC55B50(*a1, 0xFFFFFFFF, 6) )
    return sub_1E5DCC55E80(*a1, 1u);
  result = qword_1E5DD3EA4B0(*a1, 0, 0, 0);
  if ( (_DWORD)result )
  {
    sub_1E5DCC557E0(v7, *a1, 0xFFFFFFFF);
    sub_1E5DCC55E80(*a1, 1u);
    v4 = (void **)sub_1E5DCC0CA20((__int64)v9, (__int64)"[button_callback] ");
    v5 = (void **)sub_1E5DCC35A60((__int64)v8, v4, "failed: ");
    sub_1E5DCC5F9F0((__int64)v6, v5, v7);
    std::string::_string(v8);
    std::string::_string(v9);
    v2 = sub_1E5DCC0F3C0(v6);
    sub_1E5DCE826E0(v2, 2);
    v3 = sub_1E5DCC0F3C0(v6);
    sub_1E5DCE7CD20(v3, 2);
    std::string::_string(v6);
    return std::string::_string(v7);
  }
  return result;
}

