// RVA 0xc49e0  size 322 B  kind function
// class -
// symbol sub_1E5DCCC49E0  category unclassified
// body is Hex-Rays output, unmodified: 000c49e0.c
// RVA 0xC49E0  EA 0x1E5DCCC49E0  size 322
// name sub_1E5DCCC49E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC49E0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-88h]
  _QWORD *v3; // [rsp+38h] [rbp-70h]
  __int64 (__fastcall *v4)(__int64, _QWORD *); // [rsp+40h] [rbp-68h]
  _QWORD *v5; // [rsp+48h] [rbp-60h]
  void (__fastcall *v6)(__int64, _QWORD *); // [rsp+50h] [rbp-58h]
  _QWORD v7[4]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+80h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v8, a1, 1u);
  sub_1E5DCC52D50(v7, a1, 2u);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL);
  v3 = sub_1E5DCC0F3C0(v8);
  v2 = v4(qword_1E5DD3EA888, v3);
  if ( v2 )
  {
    v6 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 152LL);
    v5 = sub_1E5DCC0F3C0(v7);
    v6(v2, v5);
  }
  else
  {
    qword_1E5DD3EA218(a1, "misc.setcvar: invalid cvar name");
  }
  std::string::_string(v7);
  std::string::_string(v8);
  return 0;
}

