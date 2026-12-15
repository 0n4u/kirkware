// RVA 0x99820  size 954 B  kind function
// class -
// symbol sub_1E5DCC99820  category unclassified
// body is Hex-Rays output, unmodified: 00099820.c
// RVA 0x99820  EA 0x1E5DCC99820  size 954
// name sub_1E5DCC99820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC99820(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // eax
  __int64 (__fastcall *v4)(__int64); // [rsp+28h] [rbp-120h]
  void (__fastcall *v5)(__int64, _QWORD); // [rsp+48h] [rbp-100h]
  _QWORD *v6; // [rsp+58h] [rbp-F0h]
  _QWORD *v7; // [rsp+68h] [rbp-E0h]
  _QWORD *v8; // [rsp+80h] [rbp-C8h]
  void (__fastcall *v9)(__int64, _QWORD); // [rsp+B8h] [rbp-90h]
  _QWORD v10[4]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v11[32]; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+100h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+120h] [rbp-28h] BYREF

  qword_1E5DD3EA278(a1, 1, 5);
  qword_1E5DD3EA278(a1, 2, 4);
  qword_1E5DD3EA168(a1, 2);
  v5 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA110;
  v1 = sub_1E5DCC526D0(1);
  v5(a1, v1);
  if ( sub_1E5DCC55BA0(a1, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(a1, 1u);
  }
  else
  {
    if ( sub_1E5DCC994B0(a1, 0xFFFFFFFF, 2) )
      return 1;
    sub_1E5DCC55E80(a1, 1u);
    sub_1E5DCC98F50(a1, 1, 2u);
  }
  sub_1E5DCC52D50(v10, a1, 2u);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v11, (__int64)v10);
  if ( (unsigned __int8)sub_1E5DCC941C0(v6) )
  {
    v4 = sub_1E5DCC99470;
  }
  else
  {
    v7 = (_QWORD *)sub_1E5DCC0F400((__int64)v12, (__int64)v10);
    if ( !(unsigned __int8)sub_1E5DCC94240(v7) )
    {
      qword_1E5DD3EA218(a1, "linker.isolate.__index: attempt to escape isolation");
      std::string::_string(v10);
      return 0;
    }
    v4 = sub_1E5DCC99490;
  }
  sub_1E5DCC55E50(a1);
  sub_1E5DCC55E50(a1);
  v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v13, (__int64)v10);
  sub_1E5DCC55850(a1, v8);
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA388(a1, v4, 2);
  qword_1E5DD3EA158(a1, 4294967294LL, "__index");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC98D20);
  qword_1E5DD3EA158(a1, 4294967294LL, "__newindex");
  sub_1E5DCC98D50(a1);
  qword_1E5DD3EA530(a1, 4294967294LL);
  qword_1E5DD3EA168(a1, 2);
  qword_1E5DD3EA168(a1, 4294967294LL);
  v9 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA498;
  v3 = sub_1E5DCC526D0(1);
  v9(a1, v3);
  std::string::_string(v10);
  return 1;
}

