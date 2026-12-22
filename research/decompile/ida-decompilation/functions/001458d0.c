// RVA 0x1458D0  EA 0x1E5DCD458D0  size 336
// name sub_1E5DCD458D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD458D0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // [rsp+30h] [rbp-68h]
  _QWORD v5[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v6[6]; // [rsp+68h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  if ( sub_1E5DCC29960(v6, (__int64)"default", v1, v2) )
  {
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCC06530(v6);
    return 1;
  }
  else
  {
    if ( sub_1E5DCD3D050(qword_1E5DD769880, v6) )
    {
      v4 = qword_1E5DD769880;
      sub_1E5DCC29AA0(v5, qword_1E5DD769880);
      sub_1E5DCD49A50(v4 + 80, v6);
      sub_1E5DCC29A90(v5);
      byte_1E5DD76C841 = 1;
      v5[1] = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 1);
      sub_1E5DCC06530(v6);
    }
    else
    {
      qword_1E5DD3EA598(a1, 0);
      sub_1E5DCC06530(v6);
    }
    return 1;
  }
}

