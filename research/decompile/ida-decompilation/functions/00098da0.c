// RVA 0x98DA0  EA 0x1E5DCC98DA0  size 418
// name sub_1E5DCC98DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC98DA0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // [rsp+20h] [rbp-68h]
  bool v7; // [rsp+21h] [rbp-67h]
  _QWORD *v8; // [rsp+30h] [rbp-58h]
  _BYTE v9[48]; // [rsp+58h] [rbp-30h] BYREF

  if ( !a3 || !(unsigned int)qword_1E5DD3EA3D0(a1, a2) )
    return 0;
  v8 = (_QWORD *)sub_1E5DCC572C0((__int64)v9, a1);
  v7 = sub_1E5DCC29960(v8, (__int64)"client", v4, v5);
  sub_1E5DCC06530(v9);
  if ( v7 )
    return qword_1E5DD3EA570(a1, a2) == a3;
  if ( (__int64 (__fastcall *)(__int64))qword_1E5DD3EA570(a1, a2) != sub_1E5DCC948D0 )
    return 0;
  if ( !qword_1E5DD3EA500(a1, a2, 1) )
    return 0;
  v6 = sub_1E5DCC55C50(a1, 0xFFFFFFFF) && qword_1E5DD3EA490(a1, 0xFFFFFFFFLL) == a3;
  sub_1E5DCC55E80(a1, 1u);
  return v6;
}

