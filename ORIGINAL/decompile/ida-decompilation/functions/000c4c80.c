// RVA 0xC4C80  EA 0x1E5DCCC4C80  size 145
// name sub_1E5DCCC4C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4C80(__int64 a1)
{
  __int64 *v2; // [rsp+30h] [rbp-68h]
  _QWORD *v3; // [rsp+48h] [rbp-50h]
  __int64 v4[4]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+70h] [rbp-28h] BYREF

  v2 = sub_1E5DCC52D50(v4, a1, 1u);
  v3 = (_QWORD *)sub_1E5DCC35A60((__int64)v5, (unsigned __int64 *)v2, (__int64)"\n");
  sub_1E5DCC290B0(qword_1E5DD3EA8A8, v3);
  sub_1E5DCC06530(v4);
  return 0;
}

