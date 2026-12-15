// RVA 0x57380  EA 0x1E5DCC57380  size 70
// name sub_1E5DCC57380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC57380(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  bool v4; // [rsp+20h] [rbp-38h]
  _QWORD *v5; // [rsp+28h] [rbp-30h]
  _BYTE v6[40]; // [rsp+30h] [rbp-28h] BYREF

  v5 = (_QWORD *)sub_1E5DCC572C0((__int64)v6, a1);
  v4 = sub_1E5DCC120E0(v5, qword_1E5DD2FA5A0, v1, v2);
  sub_1E5DCC06530(v6);
  return v4;
}

