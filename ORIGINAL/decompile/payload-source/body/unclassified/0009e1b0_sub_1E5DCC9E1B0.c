// RVA 0x9e1b0  size 835 B  kind function
// class -
// symbol sub_1E5DCC9E1B0  category unclassified
// body is Hex-Rays output, unmodified: 0009e1b0.c
// RVA 0x9E1B0  EA 0x1E5DCC9E1B0  size 835
// name sub_1E5DCC9E1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9E1B0(__int64 a1)
{
  char v2; // [rsp+40h] [rbp-138h]
  unsigned int v3; // [rsp+44h] [rbp-134h]
  _QWORD *v4; // [rsp+78h] [rbp-100h]
  __int64 v5; // [rsp+88h] [rbp-F0h]
  double (__fastcall *v6)(__int64); // [rsp+90h] [rbp-E8h]
  _QWORD v7[3]; // [rsp+98h] [rbp-E0h] BYREF
  _QWORD v8[4]; // [rsp+B0h] [rbp-C8h] BYREF
  _QWORD v9[4]; // [rsp+D0h] [rbp-A8h] BYREF
  _QWORD v10[4]; // [rsp+F0h] [rbp-88h] BYREF
  _QWORD v11[4]; // [rsp+110h] [rbp-68h] BYREF
  _QWORD v12[4]; // [rsp+130h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+150h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v11, a1, 1u);
  sub_1E5DCC52D50(v10, a1, 2u);
  sub_1E5DCC52D50(v9, a1, 3u);
  sub_1E5DCC52D50(v8, a1, 4u);
  sub_1E5DCC29BD0(v7);
  qword_1E5DD3EA168(a1, 5);
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
    {
      if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 4) )
      {
        v4 = sub_1E5DCC52D50(v12, a1, 0xFFFFFFFF);
        sub_1E5DCC36AD0((__int64)v7, (__int64)v4);
        std::string::_string(v12);
      }
      sub_1E5DCC55E80(a1, 1u);
    }
    sub_1E5DCC55E80(a1, 1u);
    v2 = sub_1E5DCC52DC0(a1, 6u);
    v5 = sub_1E5DCC572C0((__int64)v13, a1);
    sub_1E5DCD8ED50((unsigned int)v11, (unsigned int)v10, (unsigned int)v9, (unsigned int)v8, (__int64)v7, v2, v5);
    std::string::_string(v13);
    v6 = qword_1E5DD3EA590;
    sub_1E5DCCCEC70(&qword_1E5DD3D5FB8);
    v6(a1);
    sub_1E5DCC29BC0(v7);
    std::string::_string(v8);
    std::string::_string(v9);
    std::string::_string(v10);
    std::string::_string(v11);
    return 1;
  }
  else
  {
    sub_1E5DCC55E80(a1, 1u);
    v3 = qword_1E5DD3EA218(a1, "Expected a table as the 5th argument (items)");
    sub_1E5DCC29BC0(v7);
    std::string::_string(v8);
    std::string::_string(v9);
    std::string::_string(v10);
    std::string::_string(v11);
    return v3;
  }
}

