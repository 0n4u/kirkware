// RVA 0x9A730  EA 0x1E5DCC9A730  size 222
// name sub_1E5DCC9A730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A730(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 v6; // [rsp+20h] [rbp-88h]
  _QWORD *v7; // [rsp+30h] [rbp-78h]
  __int64 v8; // [rsp+50h] [rbp-58h]
  _BYTE v9[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+78h] [rbp-30h] BYREF

  v7 = (_QWORD *)sub_1E5DCC0CA20((__int64)v10, (__int64)"client");
  if ( !sub_1E5DCC56F80(v7, v2, v3, v4) )
    return qword_1E5DD3EA5D8(a1, a2);
  v6 = qword_1E5DD3EA5D8(a1, a2);
  if ( v6 )
  {
    byte_1E5DD3EA0B8 = 1;
    v8 = sub_1E5DCC0CA20((__int64)v9, a2);
    sub_1E5DCC1EB30((__int64)&unk_1E5DD2FA5C0, v8);
    sub_1E5DCC06530(v9);
  }
  return v6;
}

