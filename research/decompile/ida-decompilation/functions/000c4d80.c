// RVA 0xC4D80  EA 0x1E5DCCC4D80  size 592
// name sub_1E5DCCC4D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4D80(__int64 a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rax
  bool v4; // [rsp+20h] [rbp-E8h]
  __int64 *v5; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-D0h]
  __int64 v7; // [rsp+40h] [rbp-C8h]
  _QWORD *v8; // [rsp+48h] [rbp-C0h]
  _QWORD *v9; // [rsp+50h] [rbp-B8h]
  __int64 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  __int64 v12; // [rsp+68h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-98h]
  __int64 v14; // [rsp+78h] [rbp-90h]
  __int64 v15; // [rsp+80h] [rbp-88h]
  __int64 v16[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v25[8]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v26[24]; // [rsp+F0h] [rbp-18h] BYREF

  sub_1E5DCC52D50(v16, a1, 1u);
  v4 = sub_1E5DCC52DC0(a1, 2u);
  if ( !sub_1E5DCC190D0((__int64)&qword_1E5DD769E70) )
  {
    sub_1E5DCC36210((__int64 **)&qword_1E5DD769E70, &v5, v16, v1);
    v2 = sub_1E5DCC0E880(&qword_1E5DD769E70, &v17);
    if ( !sub_1E5DCC0E860(&v5, v2) )
      *(_BYTE *)(sub_1E5DCC603C0(&v5) + 32) = v4;
  }
  if ( v4 )
  {
    v6 = *sub_1E5DCC0E870((__int64)&qword_1E5DD76BA28, &v18);
    v7 = *sub_1E5DCC0E880(&qword_1E5DD76BA28, &v19);
    v9 = sub_1E5DCC2E1D0(&v20, v7, v6, (__int64)v16);
    v8 = sub_1E5DCC0E870((__int64)&qword_1E5DD76BA28, &v21);
    if ( sub_1E5DCC0E860(v9, v8) )
      sub_1E5DCC29BB0(&qword_1E5DD76BA28, v16);
  }
  else
  {
    v10 = *sub_1E5DCC0E870((__int64)&qword_1E5DD76BA28, &v22);
    v14 = v10;
    v11 = *sub_1E5DCC0E870((__int64)&qword_1E5DD76BA28, &v23);
    v12 = *sub_1E5DCC0E880(&qword_1E5DD76BA28, &v24);
    v13 = *(_QWORD *)sub_1E5DCCCD620(v25, v12, v11, v16);
    v15 = v13;
    sub_1E5DCCCF670(&qword_1E5DD76BA28, v26, v13, v14);
  }
  sub_1E5DCC06530(v16);
  return 0;
}

