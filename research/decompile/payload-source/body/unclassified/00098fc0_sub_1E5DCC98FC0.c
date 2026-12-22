// RVA 0x98fc0  size 1197 B  kind function
// class -
// symbol sub_1E5DCC98FC0  category unclassified
// body is Hex-Rays output, unmodified: 00098fc0.c
// RVA 0x98FC0  EA 0x1E5DCC98FC0  size 1197
// name sub_1E5DCC98FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC98FC0(__int64 a1, char a2)
{
  unsigned int v2; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  bool v6; // [rsp+20h] [rbp-1E8h]
  __int64 v7; // [rsp+40h] [rbp-1C8h]
  void (__fastcall *v8)(__int64, _QWORD); // [rsp+58h] [rbp-1B0h]
  __int64 *v9; // [rsp+88h] [rbp-180h]
  _QWORD *v10; // [rsp+90h] [rbp-178h]
  __int64 *v11; // [rsp+C0h] [rbp-148h]
  _QWORD *v12; // [rsp+C8h] [rbp-140h]
  void (__fastcall *v13)(__int64, _QWORD); // [rsp+E0h] [rbp-128h]
  _QWORD *v14; // [rsp+E8h] [rbp-120h]
  void (__fastcall *v15)(__int64, _QWORD); // [rsp+110h] [rbp-F8h]
  _QWORD v16[4]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v17[4]; // [rsp+138h] [rbp-D0h] BYREF
  _BYTE v18[32]; // [rsp+158h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+178h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+198h] [rbp-70h] BYREF
  _BYTE v21[32]; // [rsp+1B8h] [rbp-50h] BYREF
  _BYTE v22[48]; // [rsp+1D8h] [rbp-30h] BYREF

  qword_1E5DD3EA278(a1, 1, 5);
  qword_1E5DD3EA278(a1, 2, 4);
  v8 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v2 = sub_1E5DCC526D0(1);
  v8(a1, v2);
  sub_1E5DCC52D50(v17, a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC52D50(v16, a1, 2u);
  if ( a2 )
  {
    v9 = (__int64 *)sub_1E5DCC0F400((__int64)v19, (__int64)v16);
    v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v20, (__int64)v17);
    v7 = sub_1E5DCC93D30(v10, v9);
  }
  else
  {
    v11 = (__int64 *)sub_1E5DCC0F400((__int64)v21, (__int64)v16);
    v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v22, (__int64)v17);
    v7 = sub_1E5DCC93C00(v12, v11);
  }
  if ( !v7 )
  {
    qword_1E5DD3EA218(a1, "linker.isolate.__index: attempt to escape isolation");
    std::string::_string(v16);
    std::string::_string(v17);
    return 0;
  }
  qword_1E5DD3EA168(a1, 2);
  v13 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA110;
  v4 = sub_1E5DCC526D0(2);
  v13(a1, v4);
  if ( sub_1E5DCC55BA0(a1, 0xFFFFFFFF) )
  {
    sub_1E5DCC55E80(a1, 1u);
  }
  else
  {
    if ( sub_1E5DCC98DA0(a1, 0xFFFFFFFF, v7) )
    {
      std::string::_string(v16);
      std::string::_string(v17);
      return 1;
    }
    sub_1E5DCC55E80(a1, 1u);
    sub_1E5DCC98F50(a1, 2, 2u);
  }
  v14 = (_QWORD *)sub_1E5DCC572C0((__int64)v18, a1);
  v6 = sub_1E5DCC29960(v14, "client");
  std::string::_string(v18);
  if ( v6 )
  {
    sub_1E5DCC55ED0(a1, v7);
  }
  else
  {
    qword_1E5DD3EA470(a1, v7);
    qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
  }
  qword_1E5DD3EA168(a1, 2);
  qword_1E5DD3EA168(a1, 4294967294LL);
  v15 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA498;
  v5 = sub_1E5DCC526D0(2);
  v15(a1, v5);
  std::string::_string(v16);
  std::string::_string(v17);
  return 1;
}

