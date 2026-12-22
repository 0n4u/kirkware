// RVA 0xB3D30  EA 0x1E5DCCB3D30  size 547
// name sub_1E5DCCB3D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCCB3D30()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v6; // [rsp+20h] [rbp-228h]
  __int64 v7; // [rsp+28h] [rbp-220h]
  __int64 v8; // [rsp+38h] [rbp-210h] BYREF
  __int64 v9; // [rsp+40h] [rbp-208h] BYREF
  __int64 v10; // [rsp+48h] [rbp-200h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1F0h]
  _QWORD *v13; // [rsp+60h] [rbp-1E8h]
  _BYTE *v14; // [rsp+68h] [rbp-1E0h]
  _QWORD *v15; // [rsp+70h] [rbp-1D8h]
  _QWORD v16[3]; // [rsp+78h] [rbp-1D0h] BYREF
  __int64 v17; // [rsp+90h] [rbp-1B8h] BYREF
  _BYTE v18[40]; // [rsp+98h] [rbp-1B0h] BYREF
  _QWORD v19[8]; // [rsp+C0h] [rbp-188h] BYREF
  _BYTE v20[328]; // [rsp+100h] [rbp-148h] BYREF

  v7 = qword_1E5DD769650;
  sub_1E5DCC29AA0(&v10, qword_1E5DD769650);
  sub_1E5DCCCE1C0(v7 + 80);
  sub_1E5DCC29A90(&v10);
  sub_1E5DCC29BD0(v16);
  sub_1E5DCC29AA0(&v11, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC36AA0(v16, qword_1E5DD76B3E0);
  sub_1E5DCC29A90(&v11);
  v6 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v16);
  v12 = sub_1E5DCC0EAA0((__int64)v16);
  while ( v6 != (_QWORD *)v12 )
  {
    v13 = v6;
    sub_1E5DCCA6380((__int64)v19);
    sub_1E5DCC29AA0(&v9, (__int64)&unk_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v8, v13);
    v0 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v17);
    if ( sub_1E5DCC0E860(&v8, v0) )
    {
      sub_1E5DCC29A90(&v9);
      sub_1E5DCCA6710((__int64)v19);
    }
    else
    {
      v1 = sub_1E5DCC0F240(&v8);
      sub_1E5DCCB3F60(v19, v1 + 32);
      sub_1E5DCC29A90(&v9);
      if ( v20[33]
        && (v14 = v18, v15 = (_QWORD *)sub_1E5DCC0F400((__int64)v18, (__int64)v20), sub_1E5DCC56F80(v15, v2, v3, v4)) )
      {
        byte_1E5DD43C64D = 1;
        sub_1E5DCCA3300(v19);
        byte_1E5DD43C64D = 0;
        sub_1E5DCCA6710((__int64)v19);
      }
      else
      {
        sub_1E5DCCA6710((__int64)v19);
      }
    }
    v6 += 4;
  }
  return sub_1E5DCC29BC0(v16);
}

