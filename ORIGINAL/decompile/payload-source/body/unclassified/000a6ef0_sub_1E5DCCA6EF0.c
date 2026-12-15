// RVA 0xa6ef0  size 210 B  kind function
// class -
// symbol sub_1E5DCCA6EF0  category unclassified
// body is Hex-Rays output, unmodified: 000a6ef0.c
// RVA 0xA6EF0  EA 0x1E5DCCA6EF0  size 210
// name sub_1E5DCCA6EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6EF0(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned __int8 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+28h] [rbp-50h] BYREF
  void (__fastcall *v5)(__int64, _QWORD); // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v8[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v8, a1, 1u);
  sub_1E5DCC29AA0(&v6, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v4, v8);
  v5 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA598;
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v7);
  if ( sub_1E5DCC0E860(&v4, v1) )
    v3 = 0;
  else
    v3 = *(_BYTE *)(sub_1E5DCC0F240(&v4) + 129);
  v5(a1, v3);
  sub_1E5DCC29A90(&v6);
  std::string::_string(v8);
  return 1;
}

