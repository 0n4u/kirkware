// RVA 0xA7F00  EA 0x1E5DCCA7F00  size 638
// name sub_1E5DCCA7F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA7F00(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rax
  __int64 *v5; // [rsp+20h] [rbp-D8h]
  _QWORD *v6; // [rsp+30h] [rbp-C8h] BYREF
  void *v7; // [rsp+38h] [rbp-C0h]
  __int64 v8; // [rsp+40h] [rbp-B8h]
  _QWORD *v9; // [rsp+48h] [rbp-B0h]
  __int64 v10; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-98h]
  __int64 v13; // [rsp+68h] [rbp-90h]
  __int64 v14; // [rsp+70h] [rbp-88h]
  __int64 v15; // [rsp+78h] [rbp-80h]
  __int64 v16; // [rsp+80h] [rbp-78h]
  __int64 v17; // [rsp+88h] [rbp-70h]
  __int64 v18; // [rsp+90h] [rbp-68h]
  __int64 v19; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v20[3]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v22[8]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-28h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-20h] BYREF
  _BYTE v26[8]; // [rsp+E0h] [rbp-18h] BYREF
  _BYTE v27[16]; // [rsp+E8h] [rbp-10h] BYREF

  sub_1E5DCC29AA0(&v19, (__int64)&unk_1E5DD2FA600);
  sub_1E5DCC29BD0(v20);
  v7 = &unk_1E5DD769610;
  sub_1E5DCC0F250((__int64)&unk_1E5DD769610, &v6);
  sub_1E5DCC0E870((__int64)v7, &v11);
  while ( !sub_1E5DCC0E860(&v6, &v11) )
  {
    v8 = sub_1E5DCC0F240(&v6);
    if ( sub_1E5DCC120E0((_QWORD *)(v8 + 96), a1, v1, v2) )
      sub_1E5DCC29BB0(v20, v8);
    sub_1E5DCC0F230(&v6);
  }
  v9 = v20;
  v5 = (__int64 *)sub_1E5DCC0EAB0((__int64)v20);
  v12 = sub_1E5DCC0EAA0((__int64)v9);
  while ( v5 != (__int64 *)v12 )
  {
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v10, v5);
    v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v21);
    if ( !sub_1E5DCC0E860(&v10, v3) )
    {
      sub_1E5DCCA26D0((__int64)a1, (__int64)v5);
      sub_1E5DCCA1B50(qword_1E5DD769650, v5);
      sub_1E5DCCCD520(&unk_1E5DD769610, v22, v10);
      v13 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v23);
      v17 = v13;
      v14 = *sub_1E5DCC0E870((__int64)qword_1E5DD76B3E0, &v24);
      v15 = *sub_1E5DCC0E880(qword_1E5DD76B3E0, &v25);
      v16 = *(_QWORD *)sub_1E5DCCCD620(v26, v15, v14, v5);
      v18 = v16;
      sub_1E5DCCCF670(qword_1E5DD76B3E0, v27, v16, v17);
    }
    v5 += 4;
  }
  sub_1E5DCC29BC0(v20);
  return sub_1E5DCC29A90(&v19);
}

