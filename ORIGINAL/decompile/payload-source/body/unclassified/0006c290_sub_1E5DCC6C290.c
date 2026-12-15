// RVA 0x6c290  size 449 B  kind function
// class -
// symbol sub_1E5DCC6C290  category unclassified
// body is Hex-Rays output, unmodified: 0006c290.c
// RVA 0x6C290  EA 0x1E5DCC6C290  size 449
// name sub_1E5DCC6C290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6C290(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+20h] [rbp-88h]
  _QWORD v4[5]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp-58h]
  __int64 **v6; // [rsp+58h] [rbp-50h]
  __int64 *v7; // [rsp+60h] [rbp-48h]
  __int64 *v8; // [rsp+68h] [rbp-40h]
  __int64 *v9; // [rsp+70h] [rbp-38h]
  __int64 *v10; // [rsp+78h] [rbp-30h]
  __int64 *v11; // [rsp+80h] [rbp-28h] BYREF
  __int64 v12; // [rsp+88h] [rbp-20h] BYREF
  LPVOID v13[3]; // [rsp+90h] [rbp-18h] BYREF

  v4[1] = qword_1E5DD3EA278;
  qword_1E5DD3EA278(a1, 1, 6);
  sub_1E5DCC58280(1u);
  v4[2] = qword_1E5DD3EA168;
  qword_1E5DD3EA168(a1, 1);
  v3 = sub_1E5DCC53060(a1, -1);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6BF30);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C260);
  v4[3] = qword_1E5DD3EA168;
  qword_1E5DD3EA168(a1, 4294967294LL);
  v4[4] = qword_1E5DD3EA398;
  qword_1E5DD3EA398(a1, 1, 0);
  sub_1E5DCC58280(0);
  v4[0] = sub_1E5DCC57130(a1);
  v6 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769590, &v11, v4);
  v5 = sub_1E5DCC0E880(&unk_1E5DD769590, &v12);
  if ( sub_1E5DCC0E860(v6, v5) )
  {
    v7 = sub_1E5DCC60380((__int64 *)v13);
    v8 = v7;
    v9 = v7;
    v1 = (_QWORD *)sub_1E5DCC79150(&unk_1E5DD769590, v4);
    sub_1E5DCC61610(v1, v9);
    sub_1E5DCC60220(v13);
  }
  v10 = (__int64 *)sub_1E5DCC79150(&unk_1E5DD769590, v4);
  *(_DWORD *)sub_1E5DCC60280(v10, (unsigned __int64 *)&qword_1E5DD3EA5A0) = v3;
  return 1;
}

