// RVA 0x93E60  EA 0x1E5DCC93E60  size 425
// name sub_1E5DCC93E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC93E60(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-A8h]
  __int64 **v9; // [rsp+38h] [rbp-A0h]
  __int64 v10; // [rsp+40h] [rbp-98h] BYREF
  __int64 v11; // [rsp+48h] [rbp-90h]
  __int64 v12; // [rsp+50h] [rbp-88h]
  _QWORD *v13[3]; // [rsp+58h] [rbp-80h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-68h] BYREF
  __int64 v15; // [rsp+78h] [rbp-60h] BYREF
  __int64 v16; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v18[48]; // [rsp+A8h] [rbp-30h] BYREF

  sub_1E5DCC938A0();
  v13[2] = sub_1E5DCC29BD0(a1);
  v9 = sub_1E5DCC36210((__int64 **)&unk_1E5DD7695F0, &v14, a2, v2);
  v8 = sub_1E5DCC0E880(&unk_1E5DD7695F0, &v15);
  if ( !sub_1E5DCC0E860(v9, v8) )
  {
    v3 = sub_1E5DCCCF140(&unk_1E5DD7695F0, a2);
    sub_1E5DCCCF2D0(v13, v3);
    sub_1E5DCC616F0(v13, &v7);
    while ( 1 )
    {
      v4 = sub_1E5DCC0E880(v13, &v16);
      if ( sub_1E5DCC0E860(&v7, v4) )
        break;
      v5 = sub_1E5DCC603C0(&v7);
      sub_1E5DCC0F400((__int64)v17, v5);
      v10 = *(_QWORD *)(sub_1E5DCC603C0(&v7) + 32);
      v11 = sub_1E5DCC5FAD0((__int64)v18, (__int64)v17, &v10);
      v12 = v11;
      sub_1E5DCC60000((__int64)a1, v11);
      sub_1E5DCC06530(v18);
      sub_1E5DCC06530(v17);
      sub_1E5DCC62C50(&v7);
    }
    sub_1E5DCC603D0((LPVOID *)v13);
  }
  sub_1E5DCC06530(a2);
  return a1;
}

