// RVA 0x93D30  EA 0x1E5DCC93D30  size 292
// name sub_1E5DCC93D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC93D30(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r9
  _QWORD *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 *v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v8[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 **v9; // [rsp+38h] [rbp-40h]
  _QWORD *v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+60h] [rbp-18h] BYREF

  sub_1E5DCC93AA0();
  sub_1E5DCC36210((__int64 **)&unk_1E5DD7695E0, &v7, a1, v2);
  v3 = sub_1E5DCC0E880(&unk_1E5DD7695E0, &v13);
  if ( sub_1E5DCC0E860(&v7, v3)
    || (v9 = (__int64 **)(sub_1E5DCC603C0(&v7) + 32),
        v8[1] = a2,
        sub_1E5DCC36210(v9, v8, a2, v4),
        v10 = (_QWORD *)(sub_1E5DCC603C0(&v7) + 32),
        v5 = sub_1E5DCC0E880(v10, v14),
        sub_1E5DCC0E860(v8, v5)) )
  {
    v12 = 0;
    sub_1E5DCC06530(a1);
    sub_1E5DCC06530(a2);
    return v12;
  }
  else
  {
    v11 = *(_QWORD *)(sub_1E5DCC603C0(v8) + 32);
    sub_1E5DCC06530(a1);
    sub_1E5DCC06530(a2);
    return v11;
  }
}

