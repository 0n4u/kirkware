// RVA 0x94240  size 121 B  kind function
// class -
// symbol sub_1E5DCC94240  category unclassified
// body is Hex-Rays output, unmodified: 00094240.c
// RVA 0x94240  EA 0x1E5DCC94240  size 121
// name sub_1E5DCC94240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC94240(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 *v3; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_1E5DCC93AA0();
  sub_1E5DCC36210((__int64 **)&unk_1E5DD7695E0, &v3, a1);
  v1 = sub_1E5DCC0E880(&unk_1E5DD7695E0, v4);
  if ( sub_1E5DCC0E860(&v3, v1) )
  {
    std::string::_string(a1);
    return 0;
  }
  else
  {
    std::string::_string(a1);
    return 1;
  }
}

