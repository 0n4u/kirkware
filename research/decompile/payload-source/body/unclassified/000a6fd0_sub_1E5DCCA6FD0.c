// RVA 0xa6fd0  size 221 B  kind function
// class -
// symbol sub_1E5DCCA6FD0  category unclassified
// body is Hex-Rays output, unmodified: 000a6fd0.c
// RVA 0xA6FD0  EA 0x1E5DCCA6FD0  size 221
// name sub_1E5DCCA6FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6FD0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  _QWORD v4[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v5; // [rsp+38h] [rbp-40h] BYREF
  __int64 v6; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v7[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  v4[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 2, 5);
  sub_1E5DCC29AA0(&v5, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, v4, v7);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v6);
  if ( !sub_1E5DCC0E860(v4, v1) )
  {
    v2 = sub_1E5DCC0F240(v4);
    sub_1E5DCCA5070(a1, 2u, v2 + 32);
  }
  sub_1E5DCC29A90(&v5);
  std::string::_string(v7);
  return 0;
}

