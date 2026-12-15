// RVA 0x57680  EA 0x1E5DCC57680  size 304
// name sub_1E5DCC57680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57680(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  _QWORD *v8; // [rsp+40h] [rbp-38h]
  _QWORD *v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  _QWORD *v11; // [rsp+58h] [rbp-20h]
  _BYTE v12[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp-10h] BYREF

  v6 = sub_1E5DCC57130(a1);
  v9 = (_QWORD *)sub_1E5DCC60C00(&unk_1E5DD769430, v12, &v6);
  v8 = sub_1E5DCC0E870((__int64)&unk_1E5DD769430, &v13);
  if ( !sub_1E5DCC0E860(v9, v8) )
  {
    v7 = sub_1E5DCC60E00(&unk_1E5DD769430, &v6);
    v5 = (_QWORD *)sub_1E5DCC0EAB0(v7);
    v10 = sub_1E5DCC0EAA0(v7);
    while ( v5 != (_QWORD *)v10 )
    {
      v11 = v5;
      if ( sub_1E5DCC120E0(v5, a2, v2, v3) )
      {
        sub_1E5DCC06530(a2);
        return 1;
      }
      v5 += 5;
    }
  }
  sub_1E5DCC06530(a2);
  return 0;
}

