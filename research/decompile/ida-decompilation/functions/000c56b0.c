// RVA 0xC56B0  EA 0x1E5DCCC56B0  size 326
// name sub_1E5DCCC56B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC56B0(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+20h] [rbp-88h]
  __int64 v6; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-78h]
  __int64 **v8; // [rsp+38h] [rbp-70h]
  __int64 *v9; // [rsp+40h] [rbp-68h]
  __int64 *v10; // [rsp+48h] [rbp-60h]
  __int64 *v11; // [rsp+50h] [rbp-58h]
  __int64 *v12; // [rsp+58h] [rbp-50h]
  __int64 *v13; // [rsp+60h] [rbp-48h] BYREF
  __int64 v14; // [rsp+68h] [rbp-40h] BYREF
  LPVOID v15[2]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v16[5]; // [rsp+80h] [rbp-28h] BYREF

  v6 = sub_1E5DCC57130(a1);
  sub_1E5DCC52D50(v16, a1, 1u);
  sub_1E5DCC52E20(a1, 2u);
  v8 = sub_1E5DCC60130((__int64 **)&unk_1E5DD7695C8, &v13, &v6);
  v7 = sub_1E5DCC0E880(&unk_1E5DD7695C8, &v14);
  if ( sub_1E5DCC0E860(v8, v7) )
  {
    v9 = sub_1E5DCC607E0((__int64 *)v15);
    v10 = v9;
    v11 = v9;
    v1 = (_QWORD *)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, (unsigned __int64 *)&v6);
    sub_1E5DCC60770(v1, v11);
    sub_1E5DCC603D0(v15);
  }
  v5 = sub_1E5DCC53060(a1, 2);
  v12 = (__int64 *)sub_1E5DCC604D0((__int64 *)&unk_1E5DD7695C8, (unsigned __int64 *)&v6);
  *(_DWORD *)sub_1E5DCC60640(v12, v16, v2, v3) = v5;
  sub_1E5DCC06530(v16);
  return 0;
}

