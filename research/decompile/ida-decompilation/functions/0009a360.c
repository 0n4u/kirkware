// RVA 0x9A360  EA 0x1E5DCC9A360  size 664
// name sub_1E5DCC9A360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9A360(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 v6; // [rsp+20h] [rbp-198h]
  __int64 v7; // [rsp+28h] [rbp-190h]
  __int64 v8; // [rsp+30h] [rbp-188h]
  _QWORD *v9; // [rsp+48h] [rbp-170h]
  __int64 v10; // [rsp+60h] [rbp-158h]
  __int64 v11; // [rsp+80h] [rbp-138h]
  __int64 v12; // [rsp+98h] [rbp-120h]
  _QWORD *v13; // [rsp+A8h] [rbp-110h]
  __int64 v14; // [rsp+C0h] [rbp-F8h]
  _QWORD v15[3]; // [rsp+D0h] [rbp-E8h] BYREF
  _BYTE v16[32]; // [rsp+E8h] [rbp-D0h] BYREF
  _BYTE v17[32]; // [rsp+108h] [rbp-B0h] BYREF
  _BYTE v18[32]; // [rsp+128h] [rbp-90h] BYREF
  _BYTE v19[32]; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v20[32]; // [rsp+168h] [rbp-50h] BYREF
  _BYTE v21[48]; // [rsp+188h] [rbp-30h] BYREF

  v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v17, (__int64)"client");
  if ( !sub_1E5DCC56F80(v9, v2, v3, v4) )
    return qword_1E5DD3EA5F0(a1, a2);
  sub_1E5DCC0CA20((__int64)v16, a2);
  sub_1E5DCC57020(v15);
  v7 = sub_1E5DCC0EAB0((__int64)v15);
  v10 = sub_1E5DCC0EAA0((__int64)v15);
  while ( v7 != v10 )
  {
    v8 = *(_QWORD *)(v7 + 32);
    v11 = sub_1E5DCC0F400((__int64)v18, (__int64)v16);
    sub_1E5DCD4CE20(qword_1E5DD7696C0, v8, v11, 0);
    v12 = sub_1E5DCC0CA20((__int64)v19, (__int64)"any");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v8, v12) )
    {
      v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v20, (__int64)v16);
      sub_1E5DCC55850(v8, v13);
      v14 = sub_1E5DCC0CA20((__int64)v21, (__int64)"any");
      sub_1E5DCD4CE20(qword_1E5DD7696C0, v8, v14, 1);
    }
    v7 += 40;
  }
  v6 = qword_1E5DD3EA5F0(a1, a2);
  sub_1E5DCC0EAC0(v15);
  sub_1E5DCC06530(v16);
  return v6;
}

