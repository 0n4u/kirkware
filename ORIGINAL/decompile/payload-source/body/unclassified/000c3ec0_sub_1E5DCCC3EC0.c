// RVA 0xc3ec0  size 461 B  kind function
// class -
// symbol sub_1E5DCCC3EC0  category unclassified
// body is Hex-Rays output, unmodified: 000c3ec0.c
// RVA 0xC3EC0  EA 0x1E5DCCC3EC0  size 461
// name sub_1E5DCCC3EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC3EC0(__int64 a1)
{
  bool v2; // [rsp+28h] [rbp-A0h]
  _QWORD *v3; // [rsp+38h] [rbp-90h]
  _BYTE v4[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+98h] [rbp-30h] BYREF

  sub_1E5DCC0CA20((__int64)v4, (__int64)&qword_1E5DD243CA8);
  v2 = false;
  if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v4) )
  {
    v3 = (_QWORD *)sub_1E5DCC0CA20((__int64)v5, (__int64)&xmmword_1E5DD244640);
    if ( sub_1E5DCC065E0(v3, 0) )
      v2 = true;
  }
  std::string::_string(v4);
  if ( v2 )
  {
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "z");
  }
  else
  {
    qword_1E5DD3EA458(a1);
  }
  return 1;
}

