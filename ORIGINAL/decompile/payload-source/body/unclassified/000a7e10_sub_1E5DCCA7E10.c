// RVA 0xa7e10  size 225 B  kind function
// class -
// symbol sub_1E5DCCA7E10  category unclassified
// body is Hex-Rays output, unmodified: 000a7e10.c
// RVA 0xA7E10  EA 0x1E5DCCA7E10  size 225
// name sub_1E5DCCA7E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCA7E10()
{
  _QWORD *v1; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v2; // [rsp+30h] [rbp-28h]
  void *v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  _QWORD v5[2]; // [rsp+48h] [rbp-10h] BYREF

  sub_1E5DCC29AA0(v5, (__int64)&unk_1E5DD2FA600);
  v3 = &unk_1E5DD769610;
  sub_1E5DCC0F250((__int64)&unk_1E5DD769610, &v1);
  sub_1E5DCC0E870((__int64)v3, &v4);
  while ( !sub_1E5DCC0E860(&v1, &v4) )
  {
    v2 = (__int64 *)sub_1E5DCC0F240(&v1);
    sub_1E5DCCA26D0((__int64)(v2 + 12), (__int64)v2);
    sub_1E5DCCA1B50(qword_1E5DD769650, v2);
    sub_1E5DCC0F230(&v1);
  }
  sub_1E5DCCCE4D0(&unk_1E5DD769610);
  sub_1E5DCC36A00(qword_1E5DD76B3E0);
  sub_1E5DCC29A90(v5);
  return 0;
}

