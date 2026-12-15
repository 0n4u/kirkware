// RVA 0x9A070  EA 0x1E5DCC9A070  size 752
// name sub_1E5DCC9A070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC9A070(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-1A8h]
  __int64 v8; // [rsp+28h] [rbp-1A0h]
  __int64 v9; // [rsp+30h] [rbp-198h]
  __int64 v10; // [rsp+38h] [rbp-190h]
  _QWORD *v11; // [rsp+58h] [rbp-170h]
  __int64 v12; // [rsp+78h] [rbp-150h]
  __int64 v13; // [rsp+98h] [rbp-130h]
  __int64 v14; // [rsp+B0h] [rbp-118h]
  _QWORD *v15; // [rsp+C0h] [rbp-108h]
  __int64 v16; // [rsp+D8h] [rbp-F0h]
  _QWORD v17[3]; // [rsp+E8h] [rbp-E0h] BYREF
  _BYTE v18[32]; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v19[32]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v21[32]; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+180h] [rbp-48h] BYREF
  _BYTE v23[40]; // [rsp+1A0h] [rbp-28h] BYREF

  v11 = (_QWORD *)sub_1E5DCC0CA20((__int64)v19, (__int64)"client");
  v10 = sub_1E5DCC56F80(v11, v2, v3, v4);
  if ( !v10 )
    return qword_1E5DD3EA5F8(a1, a2);
  if ( byte_1E5DD3E8FAC )
    return 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 120) + 984LL))(*(_QWORD *)(v10 + 120), a2);
  sub_1E5DCC0CA20((__int64)v18, v6);
  sub_1E5DCC57020(v17);
  v8 = sub_1E5DCC0EAB0((__int64)v17);
  v12 = sub_1E5DCC0EAA0((__int64)v17);
  while ( v8 != v12 )
  {
    v9 = *(_QWORD *)(v8 + 32);
    v13 = sub_1E5DCC0F400((__int64)v20, (__int64)v18);
    sub_1E5DCD4CE20(qword_1E5DD7696C0, v9, v13, 0);
    v14 = sub_1E5DCC0CA20((__int64)v21, (__int64)"any");
    if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD7696C0, v9, v14) )
    {
      v15 = (_QWORD *)sub_1E5DCC0F400((__int64)v22, (__int64)v18);
      sub_1E5DCC55850(v9, v15);
      v16 = sub_1E5DCC0CA20((__int64)v23, (__int64)"any");
      sub_1E5DCD4CE20(qword_1E5DD7696C0, v9, v16, 1);
    }
    v8 += 40;
  }
  v7 = qword_1E5DD3EA5F8(a1, a2);
  sub_1E5DCC0EAC0(v17);
  sub_1E5DCC06530(v18);
  return v7;
}

