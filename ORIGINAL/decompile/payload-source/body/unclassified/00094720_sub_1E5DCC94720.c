// RVA 0x94720  size 422 B  kind function
// class -
// symbol sub_1E5DCC94720  category unclassified
// body is Hex-Rays output, unmodified: 00094720.c
// RVA 0x94720  EA 0x1E5DCC94720  size 422
// name sub_1E5DCC94720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC94720(__int64 a1)
{
  signed int v1; // eax
  int v2; // eax
  const char *v3; // rax
  int v5; // eax
  signed int i; // [rsp+20h] [rbp-68h]
  int j; // [rsp+24h] [rbp-64h]
  signed int v8; // [rsp+28h] [rbp-60h]
  int v9; // [rsp+30h] [rbp-58h]
  __int64 (*v10)(__int64, const char *, ...); // [rsp+50h] [rbp-38h]
  _QWORD v11[5]; // [rsp+60h] [rbp-28h] BYREF

  qword_1E5DD3EA140(qword_1E5DD3EA5C8);
  v8 = v1;
  qword_1E5DD3EA140(a1);
  v9 = v2;
  sub_1E5DCC55ED0(a1, qword_1E5DD3EA5E8);
  for ( i = 1; i <= v8; ++i )
    sub_1E5DCC58410(qword_1E5DD3EA5C8, a1, i, 0);
  if ( (unsigned int)qword_1E5DD3EA4B0(a1, (unsigned int)v8, 0xFFFFFFFFLL, 0) )
  {
    sub_1E5DCC557E0(v11, a1, 0xFFFFFFFF);
    sub_1E5DCC55E80(a1, 1u);
    v10 = qword_1E5DD3EA218;
    v3 = (const char *)sub_1E5DCC0F3C0(v11);
    v10(a1, v3);
    std::string::_string(v11);
    return 0;
  }
  else
  {
    qword_1E5DD3EA140(a1);
    dword_1E5DD3EA608 = v5 - v9;
    for ( j = v5 - v9; j >= 1; --j )
      sub_1E5DCC58410(a1, qword_1E5DD3EA5C8, -j, 0);
    sub_1E5DCC55E80(a1, dword_1E5DD3EA608);
    return 0;
  }
}

