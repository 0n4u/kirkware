// RVA 0x59df0  size 81 B  kind function
// class -
// symbol sub_1E5DCC59DF0  category unknown
// body is Hex-Rays output, unmodified: 00059df0.c
// RVA 0x59DF0  EA 0x1E5DCC59DF0  size 81
// name sub_1E5DCC59DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC59DF0(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  v2[0] = sub_1E5DCC57130(a1);
  sub_1E5DCC60400(qword_1E5DD769418, v2);
  sub_1E5DCC60180(&unk_1E5DD769490, v2);
  return sub_1E5DCC617A0(&dword_1E5DD3CE8C0, &v3);
}

