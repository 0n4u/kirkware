// RVA 0x5EC60  EA 0x1E5DCC5EC60  size 184
// name sub_1E5DCC5EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EC60(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  bool v3; // al
  _QWORD *v5; // [rsp+40h] [rbp-68h]
  __int64 *v6; // [rsp+48h] [rbp-60h]
  void (__fastcall *v7)(__int64, bool); // [rsp+50h] [rbp-58h]
  __int64 v8[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v9[48]; // [rsp+78h] [rbp-30h] BYREF

  v7 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v5 = (_QWORD *)sub_1E5DCC572C0((__int64)v9, a1);
  v6 = sub_1E5DCC52D50(v8, a1, 1u);
  v3 = sub_1E5DCC120E0(v6, v5, v1, v2);
  v7(a1, v3);
  sub_1E5DCC06530(v8);
  sub_1E5DCC06530(v9);
  return 1;
}

