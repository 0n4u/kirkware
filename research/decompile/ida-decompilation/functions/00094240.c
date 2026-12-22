// RVA 0x94240  EA 0x1E5DCC94240  size 121
// name sub_1E5DCC94240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC94240(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rax
  __int64 *v4; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_1E5DCC93AA0();
  sub_1E5DCC36210((__int64 **)&unk_1E5DD7695E0, &v4, a1, v1);
  v2 = sub_1E5DCC0E880(&unk_1E5DD7695E0, v5);
  if ( sub_1E5DCC0E860(&v4, v2) )
  {
    sub_1E5DCC06530(a1);
    return 0;
  }
  else
  {
    sub_1E5DCC06530(a1);
    return 1;
  }
}

