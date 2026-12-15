// RVA 0x57a60  size 769 B  kind function
// class -
// symbol sub_1E5DCC57A60  category lua-gmod
// body is Hex-Rays output, unmodified: 00057a60.c
// RVA 0x57A60  EA 0x1E5DCC57A60  size 769
// name sub_1E5DCC57A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57A60(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int8 v4; // [rsp+21h] [rbp-107h]
  __int64 v5; // [rsp+28h] [rbp-100h] BYREF
  int v6; // [rsp+30h] [rbp-F8h]
  _BYTE *v7; // [rsp+38h] [rbp-F0h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // [rsp+40h] [rbp-E8h]
  _QWORD *v9; // [rsp+48h] [rbp-E0h]
  _QWORD *v10; // [rsp+50h] [rbp-D8h]
  _QWORD *v11; // [rsp+58h] [rbp-D0h]
  _QWORD *v12; // [rsp+60h] [rbp-C8h]
  _QWORD *v13; // [rsp+68h] [rbp-C0h]
  __int64 v14; // [rsp+70h] [rbp-B8h]
  _BYTE *v15; // [rsp+78h] [rbp-B0h]
  _QWORD *v16; // [rsp+80h] [rbp-A8h]
  double (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-A0h]
  double (__fastcall *v18)(_QWORD); // [rsp+90h] [rbp-98h]
  double (__fastcall *v19)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-90h]
  double (__fastcall *v20)(_QWORD); // [rsp+A0h] [rbp-88h]
  double (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-80h]
  _BYTE v22[8]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v23; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v24[36]; // [rsp+C0h] [rbp-68h] BYREF
  int v25; // [rsp+E4h] [rbp-44h]
  _QWORD v26[3]; // [rsp+E8h] [rbp-40h] BYREF
  _BYTE v27[40]; // [rsp+100h] [rbp-28h] BYREF

  v5 = sub_1E5DCC57130(a1);
  sub_1E5DCC55E50(a1);
  v8 = qword_1E5DD3EA168;
  qword_1E5DD3EA168(a1, 0xFFFFFFFFLL);
  v6 = sub_1E5DCC53060(a1, -1);
  if ( !*(_BYTE *)sub_1E5DCC60A80(&unk_1E5DD7694B0, &v5) )
    *(_BYTE *)sub_1E5DCC60A80(&unk_1E5DD7694B0, &v5) = 51;
  v7 = (_BYTE *)sub_1E5DCC60A80(&unk_1E5DD7694B0, &v5);
  v4 = (*v7)++;
  sub_1E5DCC0F400((__int64)v24, a2);
  v24[32] = v4;
  v25 = v6;
  v10 = (_QWORD *)sub_1E5DCC60C00(&unk_1E5DD769430, v22, &v5);
  v9 = sub_1E5DCC0E870((__int64)&unk_1E5DD769430, &v23);
  if ( sub_1E5DCC0E860(v10, v9) )
  {
    v11 = sub_1E5DCC29BD0(v26);
    v12 = v11;
    v13 = v11;
    v2 = sub_1E5DCC60E00(&unk_1E5DD769430, &v5);
    sub_1E5DCC60F60(v2, v13);
    sub_1E5DCC60F50(v26);
  }
  v14 = sub_1E5DCC60E00(&unk_1E5DD769430, &v5);
  sub_1E5DCC60F10(v14, v24);
  v15 = v27;
  v16 = (_QWORD *)sub_1E5DCC0F400((__int64)v27, a2);
  sub_1E5DCC55850(a1, v16);
  v17 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__class");
  v18 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v19 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__type");
  v20 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v21 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "__reference");
  std::string::_string(v24);
  std::string::_string(a2);
  return v4;
}

