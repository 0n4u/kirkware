// RVA 0xa6c90  size 214 B  kind function
// class -
// symbol sub_1E5DCCA6C90  category unclassified
// body is Hex-Rays output, unmodified: 000a6c90.c
// RVA 0xA6C90  EA 0x1E5DCCA6C90  size 214
// name sub_1E5DCCA6C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6C90(__int64 a1)
{
  BOOL v2; // [rsp+20h] [rbp-68h]
  _QWORD *v3; // [rsp+28h] [rbp-60h]
  _QWORD *v4; // [rsp+30h] [rbp-58h]
  void (__fastcall *v5)(__int64, BOOL); // [rsp+38h] [rbp-50h]
  __int64 v6; // [rsp+40h] [rbp-48h] BYREF
  __int64 v7; // [rsp+48h] [rbp-40h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+58h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v9, a1, 1u);
  sub_1E5DCC29AA0(&v6, (__int64)&unk_1E5DD2FA600);
  v5 = (void (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
  v4 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v7, v9);
  v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v8);
  v2 = !sub_1E5DCC0E860(v4, v3);
  v5(a1, v2);
  sub_1E5DCC29A90(&v6);
  std::string::_string(v9);
  return 1;
}

